# PurgeDirectory
<<<<<<< Updated upstream
For purge files in directory by name pattern and days



## Overview

This Visual Studio 2026 C++ project is for delete afchive files like log and backup with same prefix and extention

## Features

-   **Program get files from some directory, match with prefix and check last modified data. Delete files if it suggest conditions.
-   **Logged only error.


## Technologies

-   Visual Studio 2026 C++
-   boost 1_91_0 , boost::filesystem. boost::log


=======

## Overview

PurgeDirectory is for purge old files like log or backup or some other with same prefix and extention.

## Features

-   ** Look at all files in directory, match filename with some pattern. If mathed and last update date of file is later then specific days, file will delete.
-   ** Program write only errors in log file : .\log\PurgeDirectory_N.log, 

## Technologies

-   C++
-   Visual Studio 2026
-   boost ver 1_91, boost::filesystem, boost::log


## Aeguments
   path for purge
   patern for filename like "prefix*.ext", where prefix is begin name of file, must be '*.' before extention and days for purge	

>>>>>>> Stashed changes
## Building

1.  **Clone the repository**

    ```bash
    git clone <repository_url>
    cd <repository_directory>
    ```
<<<<<<< Updated upstream

2.  **Create a progect**

    Install boost if not exists
    Create/open project in Visual Studio
    ```

3.  **Configure project**

    Open Project propery
    Add path to boost in C/C++ → General->Additional Include Directories. Click on «Change...» for set folder like: C:\boost_1_91_0 for all build (Debug and Release)
    Find out folder with boost libraries, files like libboost_filesystem-vc145-mt-gd-x32-1_91.lib. Add path to boost librararies in Linker → General->Additional Library Directories, like : C:\boost_1_91_0\stage\lib. 
    Architecture Boost (x86 или x64) must be the same as for project. Change project coonfiguration if needed.
    Set C/C++ → Code Generation model as boost model. (Mt/Mtd/MD/MDd).

    ```

4.  **Build the project**
    Build solution
    
    ```
5.  ** Check exist folder /log in directory with PurgeDirectory.exe. This folder will be use for log errors. 

## Arguments
   path to directory which need purge
   file name pattern like "arch*.bac"
   days (integer positive count of days, file will delete if last modified date < (current date - days))


## Usage
1.  Run PurgeDirectory.exe with command :
	PurgeDirectory.exe ".\patch_For_purge" "arh*.txt" 10
2.  Or create .bat file with this command. This .bat file can be run from system task scheduler

3.  If directory will not purge, check log file.
=======
2.  **Open in Visual Studio**
    In Configuration Properties > C/C++ > General > Additional Include Directories, enter the path to the Boost root directory, for example :
	C:\boost\boost_1_91_0
3.  In Configuration Properties > Compiler > General > Additional Library Directories, enter the path to the Boost library directory, for example :
	C:\boost\boost_1_91_0\stage\lib

3.  **Build the project**

## Usage
1.  **Create a bat files with line like :
	purgeDirectory.exe "\patch_For_purge" "arh*.bac" 10
    bat file must be in same directory where PurgeDirectory.exe or add cd to this directory.	
2.  **Alternative way : run this command from Consol.

>>>>>>> Stashed changes

