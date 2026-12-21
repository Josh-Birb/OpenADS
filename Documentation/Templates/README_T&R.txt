----------------------------------------------------------------------------README.TXT TEMPLATES & QUICK REFERENCES----------------------------------------------------------------------------
Templates for README.txt files; see the copy templates directly from this file.

Scroll down for the following Quick References:
    1. README Exceptions ("Do I need a README?")
    2. Keywords ("What are the Keywords?")
    3. Required Keywords ("Which Keywords are required?")


----------------------------------------------------------------------------BLANK TEMPLATE----------------------------------------------------------------------------

DirPath: [Relative Directory]: *
Project: [Project Name] at [Project URL/Repo]
Author: [Author_1 git username] (Author_1 real name) at [Author_1 contact details] **     <Git username of publishing author is required> This can be duplicated for Author_X>


ThisDir: [Short Description of DirPath contents] *
Examples: [Example of DirPath contents]

Specify: [filename.type or foldername.type] [specify purpose/use of folder/file in DirPath]

Info: [Additional info about the purpose/use of ThisDir or its contents (less specific than specify)]
InfoLink: [Brief description of URL/Path] at: [URL/Path to info]


Acknowledgements: [Acknowledgements of other people/grouos/organisations relating to the DirPath or its contents]** <Required if there are any acknowledgements which should be made>

Status: [Scaffold || Draft/Incomplete || Prototype || Stable || Other] ** <Other requires a comment. This will likely be made required soon>**

Scope: [Ends || Exception: (Directory here if applicable) (+Children || +Here)] **    <Required only if DirPath has contents outside the scope of your work (i.e. contents that you didn't create) AND those contents do not have their own READMEs; otherwise don't use this> **


<* Indicates required fields>
<** Indicates conditionally required fields>
<This syntax "<comment>" indicates a comment>



----------------------------------------------------------------------------TEMPLATE WITH EXAMPLES----------------------------------------------------------------------------

DirPath: OpenADS/Documentation/Templates_&_QuickReferences: *
Project: OpenADS at https://github.com/Josh-Birb/OpenADS.git
Author: Josh-Birb (Joshua Pidgeon) at joshua.pidgeon09@gmail.com **
Author: Author2gitusername (Author2name) at author2contact

ThisDir: Contains templates for OpenADS README documentation files *
Examples: Include templates for README.txt and README.md files
Specify: [README.md] has a blank template, a template with examples, and quick references for README exceptions and keywords so that developers using markdown format READMEs have a quicker way to document their packages

Info: The READMEs use keywords (such as DirPath and ThisDir) so that the documentation is standardised throughout the OpenADS Git repository
InfoLink: More information about keywords, and examples of their use, can be found in OpenADS/Documentation/Understanding_READMEs.md or [URL]

Info: The READMEs use keywords (such as DirPath and ThisDir) so that the documentation is standardised throughout the OpenADS Git repository
InfoLink: More information about keywords, and examples of their use, can be found in OpenADS/Documentation/Understanding_READMEs.md or [URL]

Acknowledgements: Thank you to my brother Jake, who's proofread some of these files and has been a great sounding board **

Status: Prototype <See other sub-keywords in the Keywords quick reference or OpenADS/Documentation/Understanding_READMEs.md> **
  

Scope: <N/A here, see quick reference or OpenADS/Documentation/Understanding_READMEs.md> **


<* Indicates required fields>
<** Indicates conditionally required fields>                                                                                                                                                      
<This syntax "<comment>" indicates a comment>


----------------------------------------------------------------------------EXCEPTIONS QUICK REFERENCE----------------------------------------------------------------------------
README EXCEPTIONS:
      1. The OpenADS GitHub Repository's homepage README (which uses a different format)
      2. Directories out of the scope of OpenADS documentation do not need OpenADS READMEs (see Scope in 'README KEYWORDS: Scope')
      3. Empty directories do not need a README
      4. Directories which lead only to other directories do not need READMEs
      5. Directories which contain only a few text-based files do not need READMEs. Importantly, these text files MUST be self-explanatory and have parent directory(s) with self-explanatory titles
      (In the above cases, a README should be added where it would be helpful to those trying to understand the contents of the directory)
                                                                                                                                                        
     

----------------------------------------------------------------------------KEYWORDS QUICK REFERENCE----------------------------------------------------------------------------

DirPath: [Directory]: MUST HAVE a relative path to the directory that contains the README 		<e.g. DirPath: OpenADS/Documentation/>

Project: [Project Name] at [Project Links] 			<e.g. Project: OpenADS at https://github.com/Josh-Birb/OpenADS.git and [optional other links]...>

Author: [Git Username (at least the author interacting with the repository) {Name (optional)}] at [Contact Info (e.g. email)]. 	<e.g. Author: Josh-Birb (Joshua Pidgeon) at joshua.pidgeon09@gmail.com> <This keyword can be used multiple times for multiple authors, or commas can be used to separate authors under a single [Author:] keyword> <see examples of this in 'README EXAMPLES'>

[Index]ThisDir: MUST HAVE a short description of the directory's purpose 			<e.g. ThisDir: Contains..., ThisDir: Is a workspace for...>

[Index]Examples: Provides examples of what is stored in the directory as defined by ThisDir

[Index]Specify: [filename.type OR foldername]: Provides information about a specific file or folder if it's helpful. <e.g. Specify: Custom.cpp does X so that Y>

[Index]Info: Provides additional information to understand the ThisDir purpose

[Index]InfoLink: [Link OR Path] Provides a link or path to documentation for further reading to understand the ThisDir purpose

[Index]Acknowledgements: Provides appropriate Acknowledgements to another person, group, or organisation if they have assisted in the creation of, or their work has been used in, DirPath [Link to original work if available]

[Index]Status: [Sub-Keyword]: Provides information describing the completeness of the directory. Sub-Keywords are:

        Scaffold: No scripts or information pertaining to the ThisDir purpose, aside from the README.txt
  
        Draft/Incomplete: Has draft/incomplete scripts or information pertaining to the ThisDir purpose
  
        Prototype: Has potentially unstable scripts or information pertaining to the ThisDir purpose that are nearing a stable version
  
        Stable: Has stable scripts or information pertaining to the ThisDir purpose
  

Scope: [Sub-Keyword] <directories go here if applicable> [Flags]: Provides information on whether DirPath (and/or its child files/folders) are within the scope of OpenADS documentation (i.e. whether they will have OpenADS documentation READMEs). Sub-Keywords are: 
        
        Ends: 
            +Children: Declares that the child directories of DirPath are out of the scope of OpenADS documentation (i.e. no OpenADS Documentation READMEs in the folders/directories beyond this directory)
            +Here: Declares that the file/folder at the listed directory, and its children, are out of the scope of OpenADS documentation (i.e. the listed files/folders/directories, and their children won't have their own READMEs, and may not have any other documentation in this README)
                <Note: For exceptions to 'Scope:End: [Directory] +Here', a new README within that directory should be used with existing scope rules INSTEAD of declaring that directory as out of scope>
        
        Exceptions: Provides exceptions to Scope:End. Flags are:
            +Here: Declares that the file/folder at the exception directory listed above, but not its children, is within the scope of OpenADS documentation <i.e. the listed directory/folder has OpenADS Documentation READMEs>
            +Children: Declares that the file/folder at the exception directory listed above, and its children, are within the scope of OpenADS documentation <i.e. the listed directory/folder and its children have OpenADS Documentation READMEs>

----------------------------------------------------------------------------REQUIRED KEYWORDS QUICK REFERENCE----------------------------------------------------------------------------   
REQUIRED KEYWORDS:
      1. DirPath
      2. ThisDir

CONDITIONALLY/PARTIALLY REQUIRED KEYWORDS:
      1. Author: the Git username and contact info of the publishing author must be included; aside from this, all authors must be given individual control over what of their personal information, if any, they'd like to put in this field.
      2. Acknowledgements: must be included with appropriate information whenever a person, group, or organisation has had their work used in, or has assisted in, any part of the creation of the directory, but not to the extent which would make them an author. Unless that person, group, or organisation has asked not to be listed here.
      3. Status: this will likely be made required in the future; it's best practice to include this field.
      4. Scope: this field is required only if DirPath has contents outside the scope of your work (i.e. contents that you didn't create) AND the contents one directory beyond the scope of your work do not have their own READMEs; otherwise don't use this
                                                                                                                                         

----------------------------------------------------------------------------END OF TEMPLATE----------------------------------------------------------------------------   
