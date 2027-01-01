#include <iostream> //Basic IO library
#include <chrono> //Used for callback timer (e.g. time argument for create_wall_timer(500ms, ...)

//ROS Libraries:
#include <rclcpp/rclcpp.hpp> //ROS Client Library for C++
#include <example_interfaces/srv/add_two_ints.hpp>

//using namespace px4_msgs::msg;
using namespace std::chrono_literals;




void FireFoxCommandInterface(const std::shared_ptr<example_interfaces::srv::AddTwoInts::Request> request,
            std::shared_ptr<example_interfaces::srv::AddTwoInts::Response> response)
    {
        response->sum = request->a + request->b;

        RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "Incoming request\na: %ld" " b: %ld", request->a, request->b);
        RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "sending back response: [%ld]", (long int)response->sum);
    }

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv); //Initialises ROS 2 C++ Client Library

    //Create node named "add_two_ints_server"
    std::shared_ptr<rclcpp::Node> node = rclcpp::Node::make_shared("add_two_ints_server");

    //Creates a service with <datatype>, for the above node, and advertises it over the network with "&add" 
    rclcpp::Service<example_interfaces::srv::AddTwoInts>::SharedPtr service = node->create_service<example_interfaces::srv::AddTwoInts>("add_two_ints", &FireFoxCommandInterface);

    //Message notifies ready
    RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "Ready to add two ints.");

    //Spins the node, making the service available
    rclcpp::spin(node);

}   