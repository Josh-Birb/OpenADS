------------------------------------------------------README DOCUMENTATION GUIDE-------------------------------------------------------



The README files are a part of the OpenADS Documentation Standard

This file is a guide to writing and interpreting the OpenADS Documentation README files in each directory within the scope of OpenADS documentation

Developers of OpenADS must use this standard in the directories they add in order to be compliant with this standard, and have their custom packages merged into the OpenADS StableDev repository/branch

To maintain consistent documentation throughout the OpenADS project, every directory belonging to OpenADS uses a similar README.txt scaffold and consistent keywords (See these below)

Exceptions to this rule are:
    1. The OpenADS GitHub Repoistory's homepage README (which uses a different format)
    2. Directories out of the scope of OpenADS documentation do not need OpenADS READMEs (see Scope below)
    3. Empty directories do not need a README
    4. Directories which lead only to other directories do not need READMEs
    5. Directories which contain only a few text based files do not need READMEs. Importantly, these text files MUST be self-explanatory, and have parent directory(s) with self-explanatory titles
    (In the above cases, a README should be added where it would be helpful to those trying to understand the contents of the directory)

<Below, this syntax indicates a comment while in .txt format, change this in .MD format to allow for newlines>


README acceptable formats are:
    README.txt
    README.md


----------------------------------------------------------README KEYWORDS----------------------------------------------------------


<A README can use any number of these keywords, but will always have a Path and ThisDir>
README keywords are:

    DirPath: [Directory] Provides a relative path to the directory that contains the README (e.g. (for this file) DirPath: OpenADS/Documentation/)

    <Note: [Index] is explained later in this file in 'README Examples: Indexing & Multiple Use:' and 'README Examples: Callbacks'>
    [Index]ThisDir: Provides short description of the directory's purpose (e.g. ThisDir: Contains..., ThisDir: Is a workspace for...)

    [Index]Examples: Provides examples of what is stored in the directory as defined by ThisDir

    [Index]Specify: [filename.type OR foldername]: Provides information about a specific file or folder if it is helpful to add. (e.g. Specify: Custom.cpp does... so that...)

    [Index]Info: Provides additional information to understand the ThisDir purpose

    [Index]InfoLink: [Link OR Path] Provides link or path to documentation for further reading to understand the ThisDir purpose

    [Index]Acknowledgement: Provides appropriate acknowledgement to another person, group, or organisation if they have assisted in the creation of, or their work has been used in, DirPath [Link to original work if available]

    [Index]Status: [Sub-Keyword]: Provides information describing the completeness of the directory. Sub-Keywords are:
            Scaffold: No scripts or information pertaining to the ThisDir purpose, aside from the README.txt
            Draft/Incomplete: Has draft/incomplete scripts or information pertaining to the ThisDir purpose
            Prototype: Has potentially unstable scripts or information pertaining to the ThisDir purpose, that are nearing a stable version
            Stable: Has stable scripts or information pertaining to the ThisDir purpose

    Scope: [Sub-Keyword] <'+Here' Flag / Exception directories go here if applicable> [Flags]: Provides information on whether DirPath (and/or its child files/folders) are within the scope of OpenADS documentation (i.e. whether they will have OpenADS documentation READMEs). Sub-Keywords are: 
            
            Ends: 
                +Children: Declares that the child directories of DirPath are out of the scope of OpenADS documentation (i.e. no OpenADS Documentation READMEs in the folders/directories beyond this directory.)
                +Here: Declares that the file/folder at the listed directory, and its children, are out of the scope of OpenADS documentation (i.e. The listed files/folders/directories, and thier children won't have their own READMEs, and may not have any other documentation in this README)
                    <Note: For exceptions to 'Scope:End: [Directory] +Here', a new README within that directory should be used with existing scope rules INSTEAD of declaring that directory as out of scope>
            
            Exceptions: Provides exceptions to Scope:End. Flags are:
                +Here: Declares that the file/folder at the exception directory listed above, but not its children, is within the scope of OpenADS documentation <i.e. The listed directory/folder has OpenADS Documentation READMEs>
                +Children: Declares that the file/folder at the exception directory listed above, and its children, are within the scope of OpenADS documentation <i.e. The listed directory/folder, and its children have OpenADS Documentation READMEs>


------------------------------------------------------------README EXAMPLES------------------------------------------------------------


README Examples: Indexing & Multiple Use:
    <A keyword can be used multiple times in a single README (e.g. to indicate that the directory has multiple purposes)>
    <Multiple uses are differenciated with an index in square brackets before the keyword. e.g. [Firstly]ThisDir: Contains...>
    <Other keywords relating to a specific ThisDir purpose will use the same Index in square brackets (e.g. '[1]Examples:' relates to '[1]ThisDir:'). See an example below>

        DirPath: Repository/MainFolder/Rabbit_Workspace                                             <Indicates that ThisDir refers to the folder Rabbit_Workspace, in MainFolder, in the Repository>

        [Firstly]ThisDir: Contains fruit                                                            <Indicates that this directory contains fruit
        [Firstly]Examples: apples, bannanas                                                         <Gives examples of the first (hence [Firstly]) ThisDir purpose (i.e. lists examples of fruit contained within the directory)>
        
        [Secondly]ThisDir: Contains user_manuals                                                    <Indicates that THE SAME DIRECTORY^ has a second purpose: that it contains user manuals>
        [Secondly]Examples: Safety manual, assembly manual, pilots manual                           <Gives examples of the second (hence [Secondly]) ThisDir purpose (i.e. lists examples of manuals contained within the directory)


        <Note that the syntax doesn't necessarily have to follow firstly, secondly, etc. Any value (e.g. 3) will work>

        [3]ThisDir: Is a workspace for my_rabbits                                                   <Indicates that THE SAME DIRECTORY has a third purpose: that it's also a workspace for my_rabbits>
        [3]Example: My rabbits: hop, eat carrots, drink, etc                                        <Gives examples of the directory's third (hence [3]) purpose (i.e. lists things My Rabbits do in the my_rabbits workspace)
        [3]Info: All rabbits have strong legs, which lets them hop                                  <Gives information about the directory's third purpose (i.e. explains how rabbits can hop in the workspace)>
        [3]InfoLink: See documentation for all rabbits at: rabbits.com                              <Give link to further reading about the directory's third purpose or its concepts>
        [3]InfoLink: See documentation for my rabbits in this repo at: Documentation/Rabbits        <Gives a path in the Git repository to documentation for further reading>
        [All]Status: Prototype                                                                      <"All" refers to all ThisDir purposes in the README: So [All]Keyword is used to refer to all ThisDir purposes ('Firstly', 'Secondly', '3') in this README. >


        <Similarly, [Index, Index, ...]Keyword can be used to refer to any number of specific purposes of the directory, see examples below>
        [Firstly, Secondly]Info: Both the fruit and the user_manuals are stored in boxes                                    <Gives info pertaining to both the first [firstly] and second [secondly] purposes of the directory>
        [Firstly, 3]Info: Rabbits like to eat fruit, if some of the fruit disapears, it was probably eaten by a rabbit      <Gives info pertaining to both the first [firstly] and third [3] purposes of the directory>
        [Firstly, 3]Infolink: See documentation for stopping rabbits from stealing fruit at: savemyfruit.com                <Gives link to documentation relating to the info given above>




README Examples: Callbacks (a special case of indexing):
    <Imagine that a directory (to the folder 'Rabbit_Script') has two scripts (or apps), one for buying a carrot (buy_a_carrot), and one to install the script that buys the carrot>
    <If the main purpose of the directory is to buy carrots, its README might begin like this>

        DirPath: Repository/MainFolder/Rabbit_Script                                                                        <Indicates the location of ThisDir as the folder Rabbit_Script>

        [Firstly]ThisDir: Contains a script to steal carrots                                                                <Indicates that this directory's first purpose is to contain a script to steal carrots>
        [Firstly]Specify: [steal_carrot.cpp] steals carrots, but doesn't exist yet (needs install)                            <Specify gives more specific information>
        [Secondly]ThisDir: Contains an installation file for the [Firstly]ThisDir steal_carrot script                       <Indicates that this directory second purpose is to contain a script to install the steal_carrot script of the directory's first purpose>
        [Secondly]Specify: [steal_carrot_installer.bash] installs [Firstly]Specify steal_carrot.cpp to DirPath                <Specify gives more specific information>




README Examples: Scope:
    <Below is an example of how 'Scope:' and its Sub-Keywords and flags are used>

    DirPath:Repository/MainFolder/InScope                                                           <Indicates that ThisDir and Scope refer to the folder InScope, in MainFolder, in the Repository>

    ThisDir: Contains folders for other applications and dependencies                               <which are used by OpenADS, but are not created by the OpenADS project, and are therfore out of scope>
    InfoLink: Information about these applications and dependencies can be accessed at app&dep.com                                              <Example InfoLink via URL>
    InfoLink: Information about how these applications and dependencies interact with OpenADS can be found at Repo/Documentation/app&dep        <Example InfoLink via Repo Path>
    scope:Ends: +Children                                                                             <(Ends the scope at the children of DirPath): This means that the child directories of folder InScope (from DirPath) are out of OpenADS scope, and do not have READMes of this format>
    scope:Exceptions   <Declares that the paths following this line (shown below) are directories within the scope of OpenADS, meaning they will have an OpenADS documentation README>
            <Note: Paths can be relative to DirPath (Using DirPath) or the Repository, they mean the same thing>
            
            Repository/MainFolder/InScope/OutScopeA/CustomDirA    +Here                               <This means that folder: CustomDirA, the scope will end (But not any of its child directories) and should have an OpenADS documenation README (But not any of its child directories)>
            DirPath/OutScopeB/OutScopeB2/CustomDirB    +Here                                          <This means that folder: CustomDirB, will be within scope (But not any of its child directories) and should have an OpenADS documenation README (But not any of its child directories)>
            DirPath/OutScopeX/CustomDirX    +Children                                               <The +Children flag means that CustomDirX, along with all its child directories, will be within scope and should have READMEs

            <Note: The child directories of CustomDirX will stop being in scope when thier parent directory's README states Scope:End