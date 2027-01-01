//The ForageFox Detection Node Publishes a detection message to the detection topic when a sensor threshold is passed
//Include any necessary, especially:

#include <iostream> //Basic IO library
#include <chrono> //Used for callback timer (e.g. time argument for create_wall_timer(500ms, ...)

#include "rclcpp/rclcpp.hpp" //ROS C++ Library
#include "std_msgs/msg/int8.hpp" //for detection_topic

//#include "clearance_mission_pkg/include/clearance_mission_pkg/FoxEye/FoxEye.hpp" //includes foxeye sensor processor

#define DETECTION_DATATYPE std_msgs::msg::Int8 //Datatype to use for Detection Publisher
#define MANUAL_DETECTION_CLI true//Prompt for detection in CLI (for debugging)
#define DEFAULT_DETECTION_THRESHOLD 120 //The number at which at a detection message is sent

#if MANUAL_DETECTION_CLI == true
int detectionConfidence;
bool manual_threshold_set = true;
bool manual_confidence_set = true;
#endif


//using namespace px4_msgs::msg;
using namespace std::chrono_literals;


class ForageFox : public rclcpp::Node //Creates class for node, as a child of rclcpp::Node
{
public:

    ForageFox() : Node("ForageFoxNode") //Class Constructor
    {
        //Put Publisher Initialisers Here:
        //nameof_publisher = this->create_publisher<datatype/msg>("topicname", QoS depth);
        detection_publisher_ = this->create_publisher<DETECTION_DATATYPE>("detection_topic", 10);
        //Note: for px4_msgs, all <datatype/msg> and "topicname" are found at: https://docs.px4.io/main/en/middleware/dds_topics
        
        /*detection_subscriber_ = this->create_subscription<bool>("detectionTopic", 10,
        [this](bool msg)*/

        //Declare Public Variables:
        example_counter_ = 0;



        auto timer_callback = [this]() -> void
        {
            //HERE IS WHERE THE MAIN (LOOP) CODE, OR OTHER FUNCTIONS, ADJUST THE VARIABLES WHICH ARE TO BE PUBLISHED
            

            auto message = DETECTION_DATATYPE(); //Creates object for reading (message.data) and publishing (message)
            message.data = ForageProcess(); //Note: .data simply accesses the raw datatype within the std::msg (std_msgs::msg::int8 --> int8_t)

            RCLCPP_INFO(this->get_logger(), "[ForageFox] DETECTION STATUS: '%i'", message.data); 
            //std::cout<<"[ForageFox] message.data: " << message.data << std::endl;

            this->detection_publisher_->publish(message); //sends message as std_msgs::msg::Int8 message

            //HERE IS ALSO WHERE THE VARIABLES ARE PUBLISHED (This can also happen in other functions)
        };
        
        //Callback timer to call back "timer_callback" function 
        //timervariable_ = this->create_wall_timer(time_until_callback_function, function_to_callback;
        timer_= this->create_wall_timer(100ms, timer_callback);

    }

    //Declare public functions of ForageFox class here:


private:
//All private variables go here:

    //Note: these are no different from
    int anyOtherVariableDef;

    //setup variable defs:
    int example_counter_;
    int detectionThreshold_= DEFAULT_DETECTION_THRESHOLD;
    rclcpp::TimerBase::SharedPtr timer_;

    //Misc Publisher variable defs:
    //rclcpp::Publisher<datatype/msg>::SharedPtr nameof_publisher_;
    rclcpp::Publisher<DETECTION_DATATYPE>::SharedPtr detection_publisher_;

    //Functions
    int8_t ForageProcess();
};



int8_t ForageFox::ForageProcess()
{

    //Main Detection Code
    #if MANUAL_DETECTION_CLI == false
    int detectionConfidence = 0; //include other math and FoxEye imports
    //Put Detection Processing Here (Probably a e-kalman filter if sensor fusion)


    //Manual Detection CLI
    #elif MANUAL_DETECTION_CLI == true
    std::cout << "Current detectionThreshold is: " << detectionThreshold_ << std::endl;
    if(manual_threshold_set == true)
    {
        std::cout << "Enter new detectionThreshold (int): ";
        std::cin >> detectionThreshold_;
        std::cout << "Setting detection confidence to: " << detectionThreshold_ << std::endl;
        std::cout << "Keep asking for manual threshold updates? (1|0): ";
        std::cin >> manual_threshold_set;
        std::cout << "Manual threshold set to: " << manual_threshold_set << std::endl << std::endl;
    }

    std::cout << "Current detectionConfidence is: " << detectionConfidence << std::endl;
    if(manual_confidence_set == true)
    {
        //Set detection confidence
        std::cout << "Enter new detectionConfidence (int): ";
        std::cin >> detectionConfidence;
        std::cout << "Setting detection confidence to: " << detectionConfidence << std::endl;
        std::cout << "Keep asking for manual confidence updates? (1|0): ";
        std::cin >> manual_confidence_set;
        std::cout << "Manual confidence set to: " << manual_confidence_set << std::endl << std::endl;
    }
    std::cout << std::endl;
    #else
    std::cout << "[ForageFox] Err: incorrectly configured: MANUAL_DETECTION_CLI" << std::endl;


    #endif


    //Return Bay
    if(detectionConfidence<=detectionThreshold_)
    {
        return 0; //No Detect
    }
    else if(detectionConfidence>=detectionThreshold_)
    {
        return 11; //Detect
    }
    else
    {
        return -1; //Error
    }
}




int main(int argc, char *argv[])
{
    std::cout << "Starting ROS-2 Node: ForageFox Detection Node" << std::endl;

    rclcpp::init(argc, argv); //initialises rclcpp (this line stays constant)
    rclcpp::spin(std::make_shared<ForageFox>()); //Spins ClassName Node Class (i.e. starts it; only change ForageFox)

    rclcpp::shutdown(); //once spin ends, shutdown
    return 0; //return to satisfy int main
}