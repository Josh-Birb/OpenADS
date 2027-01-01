//Include any necessary, especially:

#include <iostream> //Basic IO library

#include "rclcpp/rclcpp.hpp" //ROS C++ Library
#include <chrono> //Used for callback timer (e.g. time argument for create_wall_timer(500ms, ...)

#include "std_msgs/msg/string.hpp" //Would include string msg from ROS2

//DDS-UORB topics: https://docs.px4.io/main/en/middleware/dds_topics
//#include <px4/msgs/msg/[DDS-UORB message/topic].hpp>


//using namespace px4_msgs::msg;
using namespace std::chrono_literals;


class NodeName : public rclcpp::Node //Creates class for node, as a child of rclcpp::Node
{
public:

    NodeName() : Node("NodeNameHere") //Class Constructor
    {
        //Put Publisher Initialisers Here:
        //nameof_publisher = this->create_publisher<datatype/msg>("topicname", QoS depth);
        nameof_publisher_ = this->create_publisher<std_msgs::msg::String>("topicNameHere", 10);
        //Note: for px4_msgs, all <datatype/msg> and "topicname" are found at: https://docs.px4.io/main/en/middleware/dds_topics
        
        //Declare Public Variables:
        example_counter_ = 0;



        auto timer_callback = [this]() -> void
        {
            //HERE IS WHERE THE MAIN (LOOP) CODE, OR OTHER FUNCTIONS, ADJUST THE VARIABLES WHICH ARE TO BE PUBLISHED
            
            //EXAMPLE:
            auto message = std_msgs::msg::String(); //declares message
            message.data = "Hello Template! " + std::to_string(this->example_counter_++); //builds message
            RCLCPP_INFO(this->get_logger(), "Publishing: '%s'", message.data.c_str()); //Notifies about message publishing in Node terminal
            this->nameof_publisher_->publish(message); //Publishes message



            //HERE IS ALSO WHERE THE VARIABLES ARE PUBLISHED (This can also happen in other functions)
        };
        
        //Callback timer to call back "timer_callback" function 
        //timervariable_ = this->create_wall_timer(time_until_callback_function, function_to_callback;
        timer_= this->create_wall_timer(100ms, timer_callback);

    }

    //Declare public functions of NodeName class here:


private:
//All private variables go here:

    //Note: these are no different from
    int anyOtherVariableDef;

    //setup variable defs:
    int example_counter_;
    rclcpp::TimerBase::SharedPtr timer_;

    //Misc Publisher variable defs:
    //rclcpp::Publisher<datatype/msg>::SharedPtr nameof_publisher_;
    rclcpp::Publisher<std_msgs::msg::String>::SharedPtr nameof_publisher_;
};



int main(int argc, char *argv[])
{
    std::cout << "Initiating NodeName Node" << std::endl;

    rclcpp::init(argc, argv); //initialises rclcpp (this line stays constant)
    rclcpp::spin(std::make_shared<NodeName>()); //Spins ClassName Node Class (i.e. starts it; only change NodeName)

    rclcpp::shutdown(); //once spin ends, shutdown
    return 0; //return to satisfy int main
}