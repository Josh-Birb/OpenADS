//The FireFox Pyro-Management-Server ROS2 Node receives requests for pyro actuation, conducts safety checks, and sends commands to hardware

//Standard Libraries:
#include <iostream> //Basic IO library
#include <chrono> //Used for callback timer (e.g. time argument for create_wall_timer(500ms, ...)

//ROS Libraries:
#include <rclcpp/rclcpp.hpp> //ROS Client Library for C++
#include <example_interfaces/srv/add_two_ints.hpp>

//using namespace px4_msgs::msg;
using namespace std::chrono_literals;

#define REQUIRED_SAFETY_CHECKSUM 1
#define MAX_PYRO 7
#define MIN_PYRO 1
 
int safety_checksum;


void add(const std::shared_ptr<example_interfaces::srv::AddTwoInts::Request> request,
            std::shared_ptr<example_interfaces::srv::AddTwoInts::Response> response)
    {
        response->sum = request->a; //NOTE: NOT USING INTERFACE AS EXPECTED, THIS IS A PLACEHOLDER

        auto FireFox_command = example_interfaces::srv::AddTwoInts::Request();
        FireFox_command.a = request->a; //later this will look like" FireFox.command = request->command

        RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "Incoming FireFox Request: %li", FireFox_command.a);
        RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "Returning acknowledgement: %li", response->sum);

        if(FireFox_command.a >= MIN_PYRO && FireFox_command.a <= MAX_PYRO)
        {
            RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "Conducting Safety Checks for Pyro: %li", FireFox_command.a);
            //Hardware Safety Checks
            safety_checksum = REQUIRED_SAFETY_CHECKSUM;
        }
        else{std::cout << FireFox_command.a << "is reserved for future use";}

        if(safety_checksum == REQUIRED_SAFETY_CHECKSUM)
        {
            RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "DEPLOYING PYRO: %li", FireFox_command.a);
            //INSERT HARDWARE PYRO
        }
    }

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv); //Initialises ROS 2 C++ Client Library

    //Create node named "add_two_ints_server"
    std::shared_ptr<rclcpp::Node> FireFoxNode = rclcpp::Node::make_shared("FireFox_Command_Node");

    //Creates a service with <datatype>, for the above node, and advertises it over the network with "&add" 
    rclcpp::Service<example_interfaces::srv::AddTwoInts>::SharedPtr service = FireFoxNode->create_service<example_interfaces::srv::AddTwoInts>("FireFox_Command_Service", &add);

    //Message notifies ready
    RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "FireFox Command Service is Available.");

    //Spins the node, making the service available
    rclcpp::spin(FireFoxNode);

}