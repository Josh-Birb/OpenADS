cmake_minimum_required(VERSION 3.8)
project(clearance_mission_pkg)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(std_msgs REQUIRED) #THIS
find_package(geometry_msgs REQUIRED) #THIS
find_package(px4_msgs REQUIRED) #THIS
find_package(rclcpp REQUIRED) #THIS
find_package(example_interfaces) #THIS
find_package(std_srvs) #THIS
# uncomment the following section in order to fill in
# further dependencies manually.
# find_package(<dependency> REQUIRED)

#ChatterFox Executable Info
add_executable(ChatterFox src/ChatterFox_node.cpp) #THIS FOR EXCECUTABLE (e.g. call templatePublisher in ros2 run)
ament_target_dependencies(ChatterFox rclcpp std_msgs px4_msgs example_interfaces) #THIS FOR TARGET DEPENDANCIES
#install(TARGETS ChatterFox DESTINATION lib/${PROJECT_NAME}) #THIS FOR INSTALL

#NavFox Executable Info
add_executable(NavFox src/NavFox_node.cpp) #THIS FOR EXCECUTABLE (e.g. call templatePublisher in ros2 run)
ament_target_dependencies(NavFox rclcpp std_msgs px4_msgs geometry_msgs) #THIS FOR TARGET DEPENDANCIES
#install(TARGETS NavFox DESTINATION lib/${PROJECT_NAME}) #THIS FOR INSTALL

#ForageFox Executable Info
add_executable(ForageFox src/ForageFox_node.cpp) #THIS FOR EXCECUTABLE (e.g. call templatePublisher in ros2 run)
ament_target_dependencies(ForageFox rclcpp std_msgs px4_msgs) #THIS FOR TARGET DEPENDANCIES
target_include_directories(ForageFox PUBLIC BEFORE
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include/${PROJECT_NAME}> 
  $<INSTALL_INTERFACE:include/${PROJECT_NAME}>) #Note: this command for including headers, use target_link_libraries to link to main library code if it is seperate
#install(TARGETS ForageFox DESTINATION lib/${PROJECT_NAME}) #THIS FOR INSTALL

#FireFox Executable Info
add_executable(FireFox src/FireFox_node.cpp) #THIS FOR EXCECUTABLE (e.g. call templatePublisher in ros2 run)
ament_target_dependencies(FireFox rclcpp std_msgs example_interfaces) #THIS FOR TARGET DEPENDANCIES
#install(TARGETS FireFox DESTINATION lib/${PROJECT_NAME}) #THIS FOR INSTALL


add_executable(template_server src/template_server_node.cpp)
ament_target_dependencies(template_server rclcpp example_interfaces)

add_executable(template_client src/template_client_node.cpp)
ament_target_dependencies(template_client rclcpp example_interfaces)



add_executable(template_node src/template_topic_node.cpp)
ament_target_dependencies(template_node rclcpp std_msgs px4_msgs) #THIS FOR TARGET DEPENDANCIES
target_include_directories(template_node PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:include/${PROJECT_NAME}>)
target_compile_features(template_node PUBLIC c_std_99 cxx_std_17)  # Require C99 and C++17

install(TARGETS 
        ChatterFox
        NavFox
        ForageFox
        FireFox
        template_node
        template_server
        template_client

  DESTINATION lib/${PROJECT_NAME})

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
