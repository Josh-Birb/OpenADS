# OpenADS Main Repository

### For the Future is Open Source : For a Munition-Free Future

<img width="1734" height="498" alt="OpenADS-Prop Logo" src="https://github.com/user-attachments/assets/47804eb5-36e8-4faf-94ed-58ff58736420" />


The official GitHub repository of OpenADS (Autonomous Demining System)

OpenADS aims to provide an accessible, safe, and cost-effective platform for both: <br/>
**Landmine & UXO clearance** and **the development of demining technologies**

<br/>



------------------------------------------------------------------------------------------------------------
------------------------------------------------------------------------------------------------------------


# Table of Contents:

### About OpenADS:
  1. The Purpose of OpenADS
  2. System Overview
  3. Operation Overview
  4. Git Repository Map


### Standard User Section:
  1. OpenADS Safety Manual: A safety manual and risk mitigation plan to ensure safe interactions with OpenADS
  2. General Manuals: Guides for sourcing materials (AUSM), building (GUAM), operating (OPM), and maintaining (M&M) the OpenADS UAV
  3. OpenADS Firmware Download: Provides an easy-to-use executable for installing the OpenADS [X:Name] firmware onto the OpenADS UAV
  4. Ground Control Station (GCS) Download: Information and download links for QGroundControl, the GCS used by OpenADS



### Developer Section: 
  1. The Purpose of Open Source Development
  2. Repository Source Code Map: Shows developers how the repositories' source code is organised
  3. System Details: Details on how the OpenADS firmware and hardware work and interact
  4. Development Manual: Guide for the recommended development procedures
  5. 
  6. Advanced Hardware Downloads: All CAD files
  7. OpenADS development R&Cs: Requirements & Constraints (R&Cs) which must be adhered to by developers for their branches of OpenADS to be endorsed by the OpenADS public development repo. 
  8. Contribution instructions

<br/>


------------------------------------------------------------------------------------------------------------
------------------------------------------------------------------------------------------------------------







# About OpenADS:
## 1. The Purpose of OpenADS
[Ins: Mine casualty statistics because they're terrible]
[Ins: Mine clearance rate stats]
[Ins: Draw from the above the conclusion that there is a clear problem (because there is)]

For the Future is Open Source: For a Munition-Free Future (Maybe talk about this) (i.e. OpenADS: Because the future is open source, for a better future)
<br/><br/>

## 2. System Overview
A simple system overview from a user perspective (e.g. You set an area with QGC, UAV begins, companion computer scans and interupts when necessary (triggering destruction system), UAV continues, etc)
Refer to dev system details for more info. Also the X D's of Demining: Drive, Detection, Demine(Disarm/Disable or Destroy), Distribute(Develop & Deploy)
<br/><br/>

## 3. Operation Overview
An overview of the process of using it (e.g. build or buy according to manual, setup in field, ...) maybe combine with System Overview
<br/><br/>

## 4. Git Repository Map
A simple map showing where people can get what they need (references other repos, references setup files, references source (see dev).
<br/><br/>







------------------------------------------------------------------------------------------------------------
------------------------------------------------------------------------------------------------------------







# Standard User Section:

## 1. OpenADS Safety Manual:
>[!CAUTION]
>**Read the OpenADS Safety Manual Before Assembly, Operation, or Development:** <br/>
>Many elements of OpenADS are extremely hazardous and can threaten life, limb, and property. 
>
>These risks and elements include but are not limited to:
><br/>UAV/Drone risks (e.g. serious injuries from propellers; fires and burns from batteries and electronics), <br/>the potentially lethal nature of the problem OpenADS addresses (i.e., landmines), and the munitions used to dispose of them. 
>
>**Avoid Destruction, Injury, and/or Death: Read the OpenADS Safety Manual and Always Exercise Great Caution**

<br/>

<ins>The OpenADS Safety Manual:</ins><br/>
Contains identification of and mitigation plans for any significant risks inherent to OpenADS and its intended use. This is intended to ensure safe user interactions with OpenADS during assembly, operation, and development.
     
Below is a file attachment of the OpenADS Safety Manual:<br/>
[X: Insert file: OpenADS Safety Manual]

Below is a Google Drive link to the OpenADS Safety Manual for redundancy:<br/>
[X: Insert link: OpenADS Safety Manual]

<br/><br/>





## 2. General Manuals:

### Manuals for Sourcing & Assembly (Pre-Operational Manuals):
The Sourcing & Assembly manuals provide step-by-step guidance for building an OpenADS UAV. Users who obtain ready-to-build kits can follow the <ins>General Users' Assembly Manual (GUAM)</ins> for assembly. Users who need to source any components of the OpenADS hardware or firmware must first follow the <ins>Advanced Users' Sourcing Manual (AUSM)</ins> to obtain all components from the source files, before following the GUAM for assembly.
<br/>

>[!IMPORTANT]
>Always check and follow your local laws regarding the possession and storage of munitions (for mine clearance) and Remotely Piloted Aircraft (RPAs) before sourcing any materials or assembling OpenADS
<br/>

<ins>The Advanced Users' Sourcing Manual (AUSM):</ins> <br/>
For users who are sourcing the OpenADS hardware from the manufacturing files (as opposed to using a ready-to-build kit) and/or are sourcing the [X:Name] firmware from the source files and dependencies. The AUSM provides instructions for both of these processes. After sourcing the hardware and firmware with the AUSM, users can follow the GUAM to assemble OpenADS. 

Below is a file attachment of the AUSM:<br/>
[Insert file: AUSM]

Below is a Google Drive link to the AUSM for redundancy:<br/>
[Insert link: AUSM]
<br/><br/>
     
<ins>The General Users' Assembly Manual (GUAM):</ins> <br/>
For users who aren't sourcing hardware from the manufacturing files (e.g. those who have ready-to-build kits). The GUAM provides instructions for assembling all OpenADS hardware, flashing the OpenADS [X: Name] firmware onto the UAV, and preparing it for operational use. 

Below is a file attachment of the GUAM:<br/>
[Insert file: GUAM]

Below is a Google Drive link to the GUAM for redundancy:<br/>
[Insert link: GUAM]

<br/>

---

<br/>

### Manuals for Operation & Maintenance (Operational Manuals):
The Operation & Maintenance manuals provide step-by-step guidance and checklists for operating and maintaining an OpenADS UAV. 
<br/>

>[!IMPORTANT]
>Always check and follow your local laws regarding the use of munitions (for mine clearance) and Remotely Piloted Aircraft (RPAs) before operating OpenADS
<br/>

<ins>The Operation & Pilots Manual (OPM):</ins><br/>
is intended for use only by those who are authorised to prepare and/or pilot the aircraft (per the local laws) and capable of doing so safely in terms of skill and immediate capacity (e.g. not under the influence of alcohol). The OPM provides step-by-step instructions and checklists for all stages of a mission using the OpenADS UAV, including transport, preparation of the aircraft & the target area, piloting the aircraft, recovering the aircraft, and storage.


Below is a file attachment of the OPM:<br/>
[Insert file: OPM]

Below is a Google Drive link to the OPM for redundancy:<br/>
[Insert link: OPM]
<br/><br/>

<ins>The Maintenance Manual (M&M):</ins> <br/>
is intended for use by anyone maintaining components of OpenADS. The M&M provides maintenance service timeframes, step-by-step instructions, and checklists for the standard maintenance services which are required to keep the aircraft safe for operation.

Below is a file attachment of the M&M:<br/>
[Insert file: M&M]

Below is a Google Drive link to the M&M for redundancy:<br/>
[Insert link: M&M]

<br/><br/>






## 3. OpenADS Firmware Downloads:
The [X:Name] firmware package runs on the OpenADS UAS's companion computer. The [X: Name] firmware package installer for OpenADS can be downloaded as a simple executable file ([X: Name].exe); this is best for most users (See the GUAM). The same firmware package installer can also be manually generated from the source files (See the AUSM). These methods both result in the same installer, which can be executed on the OpenADS UAS's companion computer directly, or can be prepared by another computer (e.g. your PC/Laptop) to be run on the companion computer at a later time (via USB or a storage device), though the companion computer will still require internet access to install the package. [X: CheckInfo] [X: Note: Maybe make an entire installation file, so that the companion can read from USB without internet]
<br/><br/>

**Download Executable [X:Name] Firmware Package Installer:**<br/>
Below is a file attachment of the [X:Name] firmware package executable:<br/>
[X: Insert file: exe]

Below is a Google Drive link to the [X:Name] firmware package executable:<br/>
[X: Insert link: exe]
<br/><br/>

**Manually Generate [X:Name] Firmware Package Installer:**<br/>
To manually generate the [X: Name] firmware package executable from the source files and dependencies, please read the documentation in AUSM. The source files and links to dependencies are all contained in this repository. 

<br/><br/>





## 4. Ground Control Station (GCS) Download:
OpenADS uses a Ground Control Station (GCS) called QGroundControl. This GCS preference is inherited from PX4, the autopilot used by OpenADS. 

Installing QGroundControl is very straightforward, as it's no different from installing any other app for your operating system (Windows, Mac OS, Linux Ubuntu, and even Android). More instructions can be found on the QGroundControl website home and download pages (linked below).

QGroundControl (homepage): https://qgroundcontrol.com/

QGroundControl (Downloads): https://docs.qgroundcontrol.com/Stable_V5.1/en/qgc-user-guide/getting_started/download_and_install.html 

<br/><br/>

------------------------------------------------------------------------------------------------------------
------------------------------------------------------------------------------------------------------------










# Developer Section:
## 1. The Purpose of Open Source Development:
text

<br/><br/>





## 2. Source Code Map:
Info on how to access source code and dependencies (how they're organised more specifically than the repo map)

<br/><br/>





## 3. System Details:
How the system works and how it can be changed
Note: this will boil down to: information about the interfaces to the surrounding firmware & middleware (i.e. ROS2, XRCE-DDS, PX4, QGC, etc), how the OpenADS [X: Name] Main Firmware works and how to add custom functions and ros packages to it for new sensors, how the OpenADS [X: Name] firmware package is defined (i.e. the combination of different programs/packages (git, ros, px4_msgs, etc) and where they exist relative to eachother) and how to installer works (how bash file calls commands (e.g. git, build, ros, etc) in a certain order to build the companion computers envionment).

<br/><br/>




## 4. Development Manual (DEVMAN):
How developers should create their environments to allow their custom packages to be easily used anywhere (i.e. turning it all into a firmware installer)
Note: This will boil down to: The R&Cs that must be adhered to in order to be endoresed by the OpenADS_public_dev repo (where all approved custom packages are pushed to), How devs should create their environments (refer to ros and px4 tutorials), how devs should turn their packages into firmware installer, contribution instructions and approval process

<br/><br/>






## 5. Advanced Hardware Downloads: (Change to resources?)
All CAD files (Just provide link to them in repo)

<br/><br/>






### Developer Section: 
  1. System details: Details on how the OpenADS firmware and hardware work and interact
  2. Development manual: Guide for the recommended development procedures
  3. Source code: All source code and dependencies
  4. Advanced hardware files: All CAD files
  5. OpenADS development R&Cs: Requirements & Constraints (R&Cs) which must be adhered to by developers for their branches of OpenADS to be endorsed by the OpenADS public development repo. 
  6. Contribution instructions






------------------------------------------------------------------------------------------------------------
------------------------------------------------------------------------------------------------------------
