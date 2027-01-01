//The NavFox Precise Navigation Node calculates precise positions from UWB(?) distances
//Positions are stored as arrays!!!?

//The Commander ROS2 Node publishes precise position, setpoint, and flightmode data to PX4 via uXRCE-DDS upon detection

//Standard Libraries:
#include <iostream> //Basic IO library
#include <chrono> //Used for callback timer (e.g. time argument for create_wall_timer(500ms, ...)
#include <tuple> //Used for position XYZ tuple

#include <std_msgs/msg/int8.hpp> //For test subscriber (debugging)

//ROS Libraries:
#include <rclcpp/rclcpp.hpp> //ROS C++ Library
//#include <std_msgs/msg/string.hpp> //Would include string msg from ROS2

#include <geometry_msgs/msg/pose_array.hpp>

//DDS-UORB topics: https://docs.px4.io/main/en/middleware/dds_topics
//#include <px4/msgs/msg/[DDS-UORB message/topic].hpp>
#include <px4_msgs/msg/vehicle_odometry.hpp> //https://docs.px4.io/main/en/msg_docs/VehicleOdometry for uploading position
#include <px4_msgs/msg/goto_setpoint.hpp> //https://docs.px4.io/main/en/msg_docs/GotoSetpoint for setting position setpoints
//#include <px4_msgs/msg/vehicle_command.hpp> //https://docs.px4.io/main/en/msg_docs/VehicleCommand for sending listed commands
//#include <px4_msgs/msg/offboard_control_mode.hpp> //https://docs.px4.io/main/en/msg_docs/OffboardControlMode for changing the Offboard Control Mode properties 

//system defines
#define NORTH 0
#define EAST 1
#define DOWN 2

#define USE_SIM_POSITION true
#define SIM_GZ_DRONE_INDEX 1

//settings


//using namespace px4_msgs::msg;
using namespace std::chrono_literals;
using namespace px4_msgs::msg;


//PLACE MAIN CLASS HERE 


class NavFox : public rclcpp::Node //Creates class for node, as a child of rclcpp::Node
{
public:

    NavFox(): Node("NavFoxNode") //Class Constructor
    {
        //Put Publisher Initialisers Here:
        //nameof_publisher = this->create_publisher<datatype/msg>("topicname", QoS depth);
        precise_position_publisher_ = this->create_publisher<px4_msgs::msg::VehicleOdometry>("/fmu/in/vehicle_mocap_odometry", 10);
        //Note: for px4_msgs, all <datatype/msg> and "topicname" are found at: https://docs.px4.io/main/en/middleware/dds_topics
        
        //Declare Public Variables:
        example_counter_ = 0;

        auto timer_callback = [this]() -> void
        {
            //HERE IS WHERE THE MAIN (LOOP) CODE, OR OTHER FUNCTIONS, ADJUST THE VARIABLES WHICH ARE TO BE PUBLISHED

            sampleTime = this->get_clock()->now().nanoseconds() / 1000;
            std::tuple<float,float,float> Position = NavMath(); //Calculates the drone position with 2-3 known distances
            NorthOut = std::get<0>(Position);
            EastOut = std::get<1>(Position);
            DownOut = std::get<2>(Position);

            //HERE IS ALSO WHERE THE VARIABLES ARE PUBLISHED (This can also happen in other functions)
            publish_precise_position(NorthOut, EastOut, DownOut);
        };
        
        //Callback timer to call back "timer_callback" function 
        //timervariable_ = this->create_wall_timer(time_until_callback_function, function_to_callback;
        timer_= this->create_wall_timer(100ms, timer_callback);

        //TEST_SUBSCRIBER TO DEBUG "gz_pose_subscriber_" NOT WORKING (it was because the \/ topic name was in 'single quotes' instead of "double quotes")
        /* (The error message was about arguments) {
        test_subscriber_ = this->create_subscription<geometry_msgs::msg::PoseArray>("detection_topic", 10,
        [this](geometry_msgs::msg::PoseArray msg)
        {
            auto position = geometry_msgs::msg::PoseArray();
            position = msg;

            std::cout << position.poses.at(SIM_GZ_DRONE_INDEX).position.x;
            float test = position.poses.at(SIM_GZ_DRONE_INDEX).position.x;

            std::cout << test;

        }); //End Subscriber Function and Parameters
        }*/


    }

    //Declare public functions of NodeName class here:


private:
//All private variables go here:

    //Note: these are no different from
    int anyOtherVariableDef;

    //setup variable defs:
    
    float DistanceA; //Current Distances
    float DistanceB;
    float DistanceC;
    float NorthAtZero; //NED Outputs at Takeoff position
    float EastAtZero;
    float DownAtZero;
    float NorthOut; //NED Outputs for publishing
    float EastOut;
    float DownOut;
    int example_counter_;
    uint64_t sampleTime;
    rclcpp::TimerBase::SharedPtr timer_;

    px4_msgs::msg::VehicleOdometry detection_trigger_; //DEGUG TEST THING

    //Publisher variable defs:
    //rclcpp::Publisher<datatype/msg>::SharedPtr nameof_publisher_;
    rclcpp::Publisher<px4_msgs::msg::VehicleOdometry>::SharedPtr precise_position_publisher_;

    rclcpp::Subscription<geometry_msgs::msg::PoseArray>::SharedPtr test_subscriber_;

    #if USE_SIM_POSITION == true
    float NorthSim;
    float EastSim;
    float DownSim;
    rclcpp::Subscription<geometry_msgs::msg::PoseArray>::SharedPtr gz_pose_subscriber_;
    #endif
    //functions
    std::tuple<float, float, float> NavMath(/*float DistanceA, float DistanceB, float DistanceC*/);
    void publish_precise_position(float north, float east, float down);

};


std::tuple<float, float, float> NavFox::NavMath(/*float DistanceA, float DistanceB, float DistanceC*/)
{
    
    #if USE_SIM_POSITION == true
//
    
    gz_pose_subscriber_ = this->create_subscription<geometry_msgs::msg::PoseArray>("/world/default/pose/info", 10,
        [this](const geometry_msgs::msg::PoseArray::UniquePtr msg)
        {
            auto position = geometry_msgs::msg::PoseArray();
            position.poses = msg -> poses;

            std::cout << "NorthSim = position.poses.at(" << SIM_GZ_DRONE_INDEX << ").position.x = " << position.poses.at(SIM_GZ_DRONE_INDEX).position.x << std::endl << std::endl;
            NorthSim = position.poses.at(SIM_GZ_DRONE_INDEX).position.x;

            std::cout << "EastSim = position.poses.at(" << SIM_GZ_DRONE_INDEX << ").position.y = " << position.poses.at(SIM_GZ_DRONE_INDEX).position.y << std::endl << std::endl;
            EastSim = position.poses.at(SIM_GZ_DRONE_INDEX).position.y;

            std::cout << "DownSim = position.poses.at(" << SIM_GZ_DRONE_INDEX << ").position.z = " << position.poses.at(SIM_GZ_DRONE_INDEX).position.z << std::endl << std::endl;
            DownSim = position.poses.at(SIM_GZ_DRONE_INDEX).position.z;

            std::cout << "NorthSim (x): " << NorthSim << std::endl;
            std::cout << "EastSim (y): " << EastSim << std::endl;
            std::cout << "DownSim (z): " << DownSim << std::endl;
            std::cout << std::endl;


        });
    
    float NorthDiff = NorthSim - NorthAtZero;
    float EastDiff = EastSim - EastAtZero;
    float DownDiff = DownSim - DownAtZero;

    std::cout << "NorthDiff (x): " << NorthDiff << std::endl;
    std::cout << "EastDiff (y): " << EastDiff << std::endl;
    std::cout << "DownDiff (z): " << DownDiff << std::endl;
    std::cout << std::endl;
//

    #else
    float NorthCalc = 1*(DistanceA);//Insert Math Here)
    float EastCalc = 1*(DistanceB);//Insert Math Here)
    float DownCalc = 1*(DistanceC);

    float NorthDiff = NorthCalc - NorthAtZero;
    float EastDiff = EastCalc - EastAtZero;
    float DownDiff = DownCalc - DownAtZero;


    #endif

    std::tuple<float, float, float> PositionTuple = std::make_tuple(NorthDiff, EastDiff, DownDiff);

    return PositionTuple;
}


//Publishes precise position
void NavFox::publish_precise_position(float north, float east, float down)
{
    VehicleOdometry precise_position{}; //Creates a px4_msgs::msg::VehicleOdometry object called precise_position

    //Fields of VehicleOdometry: https://docs.px4.io/main/en/msg_docs/VehicleOdometry
    precise_position.timestamp = this->get_clock()->now().nanoseconds() / 1000;
    precise_position.timestamp_sample = sampleTime;

    precise_position.pose_frame = 1; // sets to NED, see Enums (POSE_FRAME): https://docs.px4.io/main/en/msg_docs/VehicleOdometry
    precise_position.position[NORTH] = north;
    precise_position.position[EAST] = east;
    precise_position.position[DOWN] = down;
    precise_position.position_variance[NORTH] = 0;
    precise_position.position_variance[EAST] = 0;
    precise_position.position_variance[DOWN] = 0;

    precise_position.q[1] = NAN; //Attitude quaternion unknown
    precise_position.velocity_frame = 0; //v_frame unknown
    precise_position.velocity[1] = NAN; //Velocity unknown
    precise_position.angular_velocity[1] = NAN;
    precise_position.orientation_variance={0,0,0};
    precise_position.velocity_variance={0,0,0};
    precise_position.reset_counter = 0;
    precise_position.quality = 0;
    //Put orientation_variance, velocity_variance, reset_counter, quality. If required
    precise_position_publisher_->publish(precise_position); //
    
}


int main(int argc, char *argv[])
{
    std::cout << "Starting ROS-2 Node: NavFox Precise Navigation Node" << std::endl;

    rclcpp::init(argc, argv); //Initialises rclcpp
    rclcpp::spin(std::make_shared<NavFox>()); //Starts running the NavFox Node

    rclcpp::shutdown();
    return 0;

}