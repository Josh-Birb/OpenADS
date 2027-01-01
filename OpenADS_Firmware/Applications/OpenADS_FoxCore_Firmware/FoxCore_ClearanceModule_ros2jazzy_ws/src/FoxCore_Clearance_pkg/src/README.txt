//DevNotes:
Notes:
    Commander: CommFox (failed pronounciation test) could be: CoreFox or FoxCore, TalkFox, ChatterFox, 

    Pyro Commander: FireFox could be pyro PyroFox

    Detection: ForageFox was SearchFox was DetFox
        FoxEye_com is the ROS 2 hardware interface to the FoxEye sensor packages (on MCUs)

ChatterFox Status:

//README
DirPath: [Relative Directory]: *
Project: OpenADS at https://github.com/Josh-Birb/OpenADS.git
Author: Josh-Birb (Joshua Pidgeon) at joshua.pidgeon09@gmail.com


ThisDir: Contains The OpenADS FoxCore Firmware Package's ROS-2 Nodes *
Examples: The ChatterFox_node 

Specify: [ChatterFox_node.cpp] The ChatterFox Core Communication & Command ROS2 Node publishes precise position, setpoint, and flightmode data to PX4 via uXRCE-DDS upon detection
Specify: [NavFox_node.cpp] The NavFox Precise Navigation Node calculates precise positions from UWB(?) distances
Specify: [ForageFox_node.cpp] The ForageFox Detection Node Publishes a detection message to the detection topic when a sensor threshold is passed
InfoLink: ForageFox_node.cpp communicates with hardware via [FoxEye_com.cpp]

Specify: [FireFox_node.cpp] 




Info: [Additional info about the purpose/use of ThisDir or its contents (less specific than specify)]
InfoLink: [Brief description of URL/Path] at: [URL/Path to info]


Acknowledgements: [Acknowledgements of other people/grouos/organisations relating to the DirPath or its contents]** <Required if there are any acknowledgements which should be made>

Status: [Scaffold || Draft/Incomplete || Prototype || Stable || Other] ** <Other requires a comment. This will likely be made required soon>**

Scope: [Ends || Exception: (Directory here if applicable) (+Children || +Here)] **    <Required only if DirPath has contents outside the scope of your work (i.e. contents that you didn't create) AND those contents do not have their own READMEs; otherwise don't use this> **


<* Indicates required fields>
<** Indicates conditionally required fields>
<This syntax "<comment>" indicates a comment>