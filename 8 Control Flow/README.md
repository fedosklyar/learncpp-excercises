# Chapter 8: Control Flow

This directory contains the solutions to the practical questions, given throughout the chapter. The custom programs are omitted here even despite new important constructs being introduced. They will be modified in the next chapter in order for the changes to be much more visible and impactful, since the usage of new constructs will be paired with error handling.

## What the Programs Demonstrate
* **Switch operator:** The usage of switch operator and supporting commands, namely break, is demonstrated.
* **Loops:** All of the basic kinds of loops are used in the chapter (while, do-while and for) for the multitude of tasks, from printing the alphabet and to the prompting for the input, till the correct one will be obtained to determining, whether the number is prime and playing the hi-lo game.
* **Random numbers:** The generation of random numbers is used for the implementation of the hi-lo game. A tiny library, built by the author, is utilized for that purpose. 
## Configuration & Dependencies
- Since the look of the configuration files changed since the introduction visibly because of adding new attributes for the compilation command and inclusion of the files, the configuration is also included.
## Prerequisites & Local Setup 
- The same as described in the [Introductory README](../0%20Introduction/README.md##-prerequisites--local-setup)
- In order for the multiple-file project to compile, all the `.cpp` files should be provided to the `args` key of the `tasks.json` file in the format `"${fileDirname}\\fileName.cpp"`.
- For the `helpers` module to be included, the reference to the respective folder should be made, which is described in the [Introductory README](../0%20Introduction/README.md).