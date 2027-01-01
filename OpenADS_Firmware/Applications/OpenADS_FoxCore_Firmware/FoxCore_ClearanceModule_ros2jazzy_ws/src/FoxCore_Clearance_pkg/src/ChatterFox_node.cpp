//The ChatterFox Core Communication & Command ROS2 Node publishes precise position, setpoint, and flightmode data to PX4 via uXRCE-DDS upon detection

//Standard Libraries:
#include <iostream> //Basic IO library
#include <chrono> //Used for callback timer (e.g. time argument for create_wall_timer(500ms, ...)

//ROS Libraries:
#include <rclcpp/rclcpp.hpp> //ROS C++ Library
#include <std_msgs/msg/int8.hpp> //For detection
//#include <std_msgs/msg/string.hpp> //Would include string msg from ROS2

//DDS-UORB topics: https://docs.px4.io/main/en/middleware/dds_topics
//#include <px4/msgs/msg/[DDS-UORB message/topic].hpp>
#include <px4_msgs/msg/vehicle_odometry.hpp> //https://docs.px4.io/main/en/msg_docs/VehicleOdometry for uploading position
#include <px4_msgs/msg/goto_setpoint.hpp> //https://docs.px4.io/main/en/msg_docs/GotoSetpoint for setting position setpoints

#include <px4_msgs/msg/offboard_control_mode.hpp>
#include <px4_msgs/msg/trajectory_setpoint.hpp>
#include <px4_msgs/msg/vehicle_command.hpp>
#include <px4_msgs/msg/vehicle_control_mode.hpp>

#include <example_interfaces/srv/add_two_ints.hpp>
//#include <px4_msgs/msg/vehicle_command.hpp> //https://docs.px4.io/main/en/msg_docs/VehicleCommand for sending listed commands
//#include <px4_msgs/msg/offboard_control_mode.hpp> //https://docs.px4.io/main/en/msg_docs/OffboardControlMode for changing the Offboard Control Mode properties 

//system defines
#define NORTH 0
#define EAST 1
#define DOWN 2

//settings
#define SEND_DEBUG_MSGS true //enables(true) or disables (false): debug messages
#define ACTIONABLE_POSITION_OFFSET_THRESHOLD 0.05 //How close the measured position must be to the setpoints before actions (for clearance) can occur
#define MAX_HORIZONTAL_SPEED_UPON_DETECTION 1 //in m/s
#define MAX_VERTICAL_SPEED_UPON_DETECTION 1 //in m/s
#define DETECTION_DATATYPE std_msgs::msg::Int8 //Datatype to use for Detection Subscriber
#define SET_MANUAL_PYRO_CMD true
#define DEFAULT_AVAILABLE_PYRO_STORES 7



//using namespace px4_msgs::msg;
using namespace std::chrono_literals;
using namespace px4_msgs::msg;

bool detection_placeholder = true;

class ChatterFox : public rclcpp::Node //Creates class for node, as a child of rclcpp::Node
{
public:

    ChatterFox(): Node("ChatterFoxNode") //Class Constructor
    {
        
        //Put Publisher Initialisers Here:
        //nameof_publisher = this->create_publisher<datatype/msg>("topicname", QoS depth);

        //PRECISE POSITION SETPOINT PUBLISHER
        offboard_control_mode_publisher_ = this->create_publisher<OffboardControlMode>("/fmu/in/offboard_control_mode", 10);
        trajectory_setpoint_publisher_ = this->create_publisher<TrajectorySetpoint>("/fmu/in/trajectory_setpoint", 10);
        vehicle_command_publisher_ = this->create_publisher<VehicleCommand>("/fmu/in/vehicle_command", 10);

        precise_position_setpoint_publisher_ = this->create_publisher<GotoSetpoint>("/fmu/in/goto_setpoint", 10);
        //Note: for px4_msgs, all <datatype/msg> and "topicname" are found at: https://docs.px4.io/main/en/middleware/dds_topics
        

        //Declare Public Variables:
        example_counter_ = 0;



        //------------------------------------------------------------------------------------------------------------------------------------------//

        //MAIN NODE CODE HERE:

        //                                                                   \/ if = [this] makes function on the spot (like this one)
        //subname_ = this->create_subscription<msg/datatype>("topic", QoS, function to call(function args i think))

        //OFFBOARD PING
        auto timer_callback=[this]()->void
        {
            std::cout << "[ChatterFox] Offboard Ping Callback" << std::endl;

            publish_offboard_control_mode();
            //publish_trajectory_setpoint();
        };
        timer_ = this->create_wall_timer(500ms, timer_callback);



        //DETECTION SUBSCRIBER
        detection_subscriber_ = this->create_subscription<DETECTION_DATATYPE>("detection_topic", 10,
        [this](DETECTION_DATATYPE msg)
        {
            detection_trigger_ = msg; //detection_trigger_ = the bool from the detection topic
            



            //If a target isn't actively being removed: Check for detections
            if(detection_cache_available_ == true) 
            {
                if(detection_trigger_.data == 11) //detect
                {
                    //Get Positions
                    RCLCPP_INFO(this->get_logger(), "Det Cahce Avail");
                    std::cout << "Get current pos from avail "<< std::endl;
                    get_precise_positions(); //Gets positions (maybe move outside function since is used in both)
                    
                    //Caches initial detection positions
                    for(int8_t ned_cycle = 0; ned_cycle <= 2; ned_cycle++)
                    {
                        detection_cache_position_[ned_cycle]=precisePosition_[ned_cycle];
                    }
                    
                    //Send Commands to PX4 in response to initial detection 
                        //Pause/Offboard takeover Mission
                    RCLCPP_INFO(this->get_logger(), "[avail]pubpos");
                    publish_offboard_control_mode(); //Debug attempt
                    publish_precise_position_setpoint(detection_cache_position_[NORTH], detection_cache_position_[EAST], detection_cache_position_[DOWN]);

                    //Set Cache Unavailable to indicate that a target is being worked ()
                    detection_cache_available_ = false;

                    //Message Outputs
                    std::cout << "[ChatterFox] NEW DETECTION TRIGGER" << std::endl;
                }

                //
                else
                {
                    if(SEND_DEBUG_MSGS == true)
                    {
                        std::cout << "No Detections" << std::endl;
                    }   
                }//elseend
            } //ifend check detection cache




            //If a target is already being removed: Continue sending position commands, and check if is close enough, and if the 
            else if(detection_cache_available_ == false)//(i.e. something has already been detected, and not yet disarmed)
            {
                
                //publish cached setpoint from initial detection
                RCLCPP_INFO(this->get_logger(), "[Unavail]");

                RCLCPP_INFO(this->get_logger(), "unav pub cached pos");
                publish_offboard_control_mode(); //Debug attempt
                publish_precise_position_setpoint(detection_cache_position_[NORTH], detection_cache_position_[EAST], detection_cache_position_[DOWN]);

                //Get new positions for comparison with setpoints
                RCLCPP_INFO(this->get_logger(), "unav get new pos");
                std::cout << "Get current pos from unavail"<< std::endl;
                get_precise_positions();


                //Check position offset to target against threshold
                //std::cout << "[ChatterFox] Checking Position Offset to Target (NED): " << std::endl;
                RCLCPP_INFO(this->get_logger(), "[ChatterFox] Checking Position Offset to Target (NED): ");
                float position_offsets[3]={0,0,0};
                int checks= 0;
                for(int8_t ned_cycle = 0; ned_cycle <= 2; ned_cycle++)
                    {
                        position_offsets[ned_cycle] = {detection_cache_position_[ned_cycle]-precisePosition_[ned_cycle]};
                        if(position_offsets[ned_cycle]<=ACTIONABLE_POSITION_OFFSET_THRESHOLD){checks += 1;}
                        std::cout << position_offsets[ned_cycle] << std::endl;
                    }

                //If in position and detecting: Call FireFox (SERVICE/ACTION), Clear Cache, Resume Mission 
                if(checks==3 && detection_trigger_.data == 11) //NOTE: ADD VELOCITY CHECK
                {
                    //Call FireFox Command
                    std::cout << "Pyro Checks Passed"<< std::endl;
                    int firefox_cmd = DEFAULT_AVAILABLE_PYRO_STORES; //Local output

                    #if SET_MANUAL_PYRO_CMD == false
                    firefox_cmd = pyro_cache_stores; //maybe abstract this away with a + counter only
                    pyro_cache_stores-=1;
                    
                    #elif SET_MANUAL_PYRO_CMD == true
                    std::cout << "Set manual firefox_cmd: ";
                    std::cin >> firefox_cmd;
                    #endif

                    //NEED A SYSTEM TO PREVENT MULTIPLE DETECTIONS AND RELEASES FOR A SINGLE TARGET

                    std::cout << "[ChatterFox] SENDING FIREFOX COMMAND: " << firefox_cmd << std::endl;
                    FireFoxCommand(firefox_cmd);
                    
                    detection_cache_available_ = true;
                    //RESUME MISSION HERE
                }
                
                //Get back to detection position
                
                
            }

            //Cache error message
            else{std::cout << "[ChatterFox] E:detection_cache_available must be a Bool" << std::endl;}



            /*/OLD
            //If the detection trigger is true, and there isn't an active detection: Get the precise position, and publish it to PX4
            if(detection_trigger_.data == 1)
            {
                detection_cache_available_ = false; //States that there is now a target being removed
                //PRECISE POSITION SUBSCRIBER
                //Get Precise Position from Node
                precise_position_subscription_ = this->create_subscription<px4_msgs::msg::VehicleOdometry>("/fmu/in/vehicle_mocap_odometry", 10,
                   [this](const px4_msgs::msg::VehicleOdometry::UniquePtr msg)
                    {
                        //Assignment here
                        std::cout << "[ChatterFox Node] PRECISE POSITION SUBSCRIPTION CALLED" << std::endl;
                        std::cout << "[ChatterFox Node] PPS TIMESTAMP: " << msg->timestamp << std::endl;
                        
                        precisePosition_[NORTH] = msg->position[NORTH];
                        std::cout << "[ChatterFox Node] PPS North: " << precisePosition_[NORTH];
                        
                        precisePosition_[EAST] = msg->position[EAST];
                        std::cout << "[ChatterFox Node] PPS East: " << precisePosition_[EAST];
                        
                        precisePosition_[DOWN] = msg->position[DOWN];
                        std::cout << "[ChatterFox Node] PPS Down: " << precisePosition_[DOWN];

                        RCLCPP_INFO(this->get_logger(), "[ChatterFox Node] I heard:");
                    }); // End Subscriber Function & Parameters
                        
                //Publish Precise Position Setpoint to PX4
                publish_precise_position_setpoint(precisePosition_[NORTH], precisePosition_[EAST], precisePosition_[DOWN]);

            } //End If */

        }); //End Subscriber Function and Parameters
    }

    //Declare public functions of NodeName class here:


private:
//All private variables go here:

    //Note: these are no different from
    int anyOtherVariableDef;

    //setup variable defs:
    int example_counter_;
    rclcpp::TimerBase::SharedPtr timer_;

    DETECTION_DATATYPE detection_trigger_;
    float precisePosition_[3]={0,0,0};
    float detection_cache_position_[3]={0,0,0};
    
    bool detection_cache_available_=true;

    int pyro_cache_stores = DEFAULT_AVAILABLE_PYRO_STORES;



    //Misc Publisher variable defs:
    //rclcpp::Publisher<datatype/msg>::SharedPtr nameof_publisher_;
    //rclcpp::Publisher<px4_msgs::msg::VehicleOdometry>::SharedPtr precise_position_publisher_;
    rclcpp::Subscription<DETECTION_DATATYPE>::SharedPtr detection_subscriber_;
    rclcpp::Subscription<px4_msgs::msg::VehicleOdometry>::SharedPtr precise_position_subscription_;
    
    rclcpp::Publisher<px4_msgs::msg::OffboardControlMode>::SharedPtr offboard_control_mode_publisher_;
    rclcpp::Publisher<px4_msgs::msg::GotoSetpoint>::SharedPtr precise_position_setpoint_publisher_;
    rclcpp::Publisher<px4_msgs::msg::TrajectorySetpoint>::SharedPtr trajectory_setpoint_publisher_;
    rclcpp::Publisher<px4_msgs::msg::VehicleCommand>::SharedPtr vehicle_command_publisher_;
    

    //Functions:
    void publish_offboard_control_mode();
    void publish_trajectory_setpoint();

    void get_precise_positions();
    void publish_precise_position_setpoint(float north, float east, float down);
    void FireFoxCommand(int command);
};





//publishes offboard control mode (settings) to PX4
void ChatterFox::publish_offboard_control_mode()
{
    std::cout << "In publish offboard mode"<< std::endl;
    OffboardControlMode settings{};

    settings.timestamp = this->get_clock()->now().nanoseconds() / 1000;

    settings.position = true;
    settings.velocity = false;
    settings.acceleration = false;
    settings.attitude = false;
    settings.body_rate = false;
    settings.thrust_and_torque = false;
    settings.direct_actuator = false;

    offboard_control_mode_publisher_->publish(settings);
}


//
void ChatterFox::publish_trajectory_setpoint()
{
    TrajectorySetpoint tsetpoint{};

    tsetpoint.timestamp = this->get_clock()->now().nanoseconds() / 1000;

    tsetpoint.position = {0.0, 0.0, -5.0};
    tsetpoint.yaw = -3.14;

    trajectory_setpoint_publisher_->publish(tsetpoint);
}

void ChatterFox::get_precise_positions()
{
    RCLCPP_INFO(this->get_logger(), "In Get Precise Pos");
    //PRECISE POSITION SUBSCRIBER
    //Get Precise Position from NavFox Node
    precise_position_subscription_ = this->create_subscription<px4_msgs::msg::VehicleOdometry>("/fmu/in/vehicle_mocap_odometry", 10,
        [this](const px4_msgs::msg::VehicleOdometry::UniquePtr msg)
        {
            //Assignment here
            std::cout << "[ChatterFox Node] PRECISE POSITION SUBSCRIPTION CALLED" << std::endl;
            std::cout << "[ChatterFox Node] PPS TIMESTAMP: " << msg->timestamp << std::endl;
            
            precisePosition_[NORTH] = msg->position[NORTH];
            std::cout << "[ChatterFox Node] PPS North: " << precisePosition_[NORTH];
            
            precisePosition_[EAST] = msg->position[EAST];
            std::cout << "[ChatterFox Node] PPS East: " << precisePosition_[EAST];
            
            precisePosition_[DOWN] = msg->position[DOWN];
            std::cout << "[ChatterFox Node] PPS Down: " << precisePosition_[DOWN];

            RCLCPP_INFO(this->get_logger(), "[ChatterFox Node] I heard:");
        }); // End Subscriber Function & Parameters                        
}

//Publishes precise position setpoints to PX4
void ChatterFox::publish_precise_position_setpoint(float north, float east, float down)
{
    std::cout << "In Setpoint Publisher"<< std::endl;
    GotoSetpoint setpoint{}; //Creates a px4_msgs::msg::GotoSetpoint object called setpoint
    
    //Fields of VehicleOdometry: https://docs.px4.io/main/en/msg_docs/VehicleOdometry
    setpoint.timestamp = this->get_clock()->now().nanoseconds() / 1000;

    setpoint.position[NORTH+1] = north; //+1 converts North to East for PX4 ENU
    setpoint.position[EAST-1] = east; //-1 converts East to North for PX4 ENU
    setpoint.position[DOWN] = down;

    setpoint.flag_control_heading = false; //set true to use setpoint.heading
    //setpoint.heading = heading;

    setpoint.flag_set_max_horizontal_speed = true;
    setpoint.max_horizontal_speed = MAX_HORIZONTAL_SPEED_UPON_DETECTION; //in m/s 

    setpoint.flag_set_max_vertical_speed = true;
    setpoint.max_vertical_speed = MAX_VERTICAL_SPEED_UPON_DETECTION; //in m/s

    setpoint.flag_set_max_heading_rate = false;
    //setpoint.max_heading_rate = MAX_HEADING_RATE


    //Put orientation_variance, velocity_variance, reset_counter, quality. If required
    precise_position_setpoint_publisher_->publish(setpoint); //
    
}

void ChatterFox::FireFoxCommand(int command)
{
    std::cout << "In Firefox Command"<< std::endl;
    //Creates node called add_two_ints_client
    std::shared_ptr<rclcpp::Node> node = rclcpp::Node::make_shared("FireFox_Commander_Node");

    //Create client from node of <datatype> called add_two_ints
    rclcpp::Client<example_interfaces::srv::AddTwoInts>::SharedPtr client = node->create_client<example_interfaces::srv::AddTwoInts>("FireFox_Command_Service");

    //Creating request and its structure
    auto request = std::make_shared<example_interfaces::srv::AddTwoInts::Request>();
    request->a = command; //Sets request (variable a) equal to command input

    while(!client->wait_for_service(500ms)) //Tries to connect to service for 500ms, if no connection, publish setpoints and retry, unless if rclcpp is dead
    {
        if(!rclcpp::ok()) //If not ok/existing (e.g. ctrl+c user interupt): Error message
        {
            RCLCPP_ERROR(rclcpp::get_logger("rclcpp"), "Interrupted while waiting for the service. Exiting.");
        }
        RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "service not available, waiting again...");
        //publish_precise_position_setpoint(detection_cache_position_[NORTH], detection_cache_position_[EAST], detection_cache_position_[DOWN]);
    }

    //Sends request
    auto result = client->async_send_request(request);
    //Waits for result
    if(rclcpp::spin_until_future_complete(node, result)==rclcpp::FutureReturnCode::SUCCESS)
    {
        //If successful, print result
        RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "Acknowledgement from FireFox: %ld", result.get()->sum);
    }
    else
    {
        RCLCPP_ERROR(rclcpp::get_logger("rclcpp"), "Failed to call FireFox Command Service");
    }

}



//Main
int main(int argc, char *argv[])
{
    std::cout << "Starting ROS-2 Node: ChatterFox Core Communication & Command Node" << std::endl;

    rclcpp::init(argc, argv); //initialises rclcpp (this line stays constant)
    rclcpp::spin(std::make_shared<ChatterFox>()); //Spins ChatterFox Node Class (i.e. starts it; only change NodeName)

    rclcpp::shutdown(); //once spin ends, shutdown
    return 0; //return to satisfy int main
}