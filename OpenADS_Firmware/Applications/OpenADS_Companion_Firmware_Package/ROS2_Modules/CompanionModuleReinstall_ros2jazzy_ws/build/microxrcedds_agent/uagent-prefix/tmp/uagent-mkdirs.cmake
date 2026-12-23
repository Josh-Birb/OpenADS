# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/home/josh/Projects/OpenADS/GitRepos/OpenADS/OpenADS_Firmware/Applications/OpenADS_Companion_Firmware_Package/ROS2_Modules/CompanionModuleReinstall_ros2jazzy_ws/src/Micro-XRCE-DDS-Agent"
  "/home/josh/Projects/OpenADS/GitRepos/OpenADS/OpenADS_Firmware/Applications/OpenADS_Companion_Firmware_Package/ROS2_Modules/CompanionModuleReinstall_ros2jazzy_ws/build/microxrcedds_agent"
  "/home/josh/Projects/OpenADS/GitRepos/OpenADS/OpenADS_Firmware/Applications/OpenADS_Companion_Firmware_Package/ROS2_Modules/CompanionModuleReinstall_ros2jazzy_ws/build/microxrcedds_agent/uagent-prefix"
  "/home/josh/Projects/OpenADS/GitRepos/OpenADS/OpenADS_Firmware/Applications/OpenADS_Companion_Firmware_Package/ROS2_Modules/CompanionModuleReinstall_ros2jazzy_ws/build/microxrcedds_agent/uagent-prefix/tmp"
  "/home/josh/Projects/OpenADS/GitRepos/OpenADS/OpenADS_Firmware/Applications/OpenADS_Companion_Firmware_Package/ROS2_Modules/CompanionModuleReinstall_ros2jazzy_ws/build/microxrcedds_agent/uagent-prefix/src/uagent-stamp"
  "/home/josh/Projects/OpenADS/GitRepos/OpenADS/OpenADS_Firmware/Applications/OpenADS_Companion_Firmware_Package/ROS2_Modules/CompanionModuleReinstall_ros2jazzy_ws/build/microxrcedds_agent/uagent-prefix/src"
  "/home/josh/Projects/OpenADS/GitRepos/OpenADS/OpenADS_Firmware/Applications/OpenADS_Companion_Firmware_Package/ROS2_Modules/CompanionModuleReinstall_ros2jazzy_ws/build/microxrcedds_agent/uagent-prefix/src/uagent-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/home/josh/Projects/OpenADS/GitRepos/OpenADS/OpenADS_Firmware/Applications/OpenADS_Companion_Firmware_Package/ROS2_Modules/CompanionModuleReinstall_ros2jazzy_ws/build/microxrcedds_agent/uagent-prefix/src/uagent-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/home/josh/Projects/OpenADS/GitRepos/OpenADS/OpenADS_Firmware/Applications/OpenADS_Companion_Firmware_Package/ROS2_Modules/CompanionModuleReinstall_ros2jazzy_ws/build/microxrcedds_agent/uagent-prefix/src/uagent-stamp${cfgdir}") # cfgdir has leading slash
endif()
