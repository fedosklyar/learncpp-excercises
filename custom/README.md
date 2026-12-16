
This directory contains the implementation of the custom programs the purpose of which is to reinforce the learned concepts. Some programs will be extended along with the learning of the new material
## The projects
* **Scientific notation:** this programs allows to present the given number in a scientific representation of it. It utilizes the strings in order to reposition the dot properly and count the value of the power and significant 
* **Simple calculator:** This program implements the simple calculator, which allows to enter the expression and get the result of it. In the process, the capabilities of the calculator will be extended.
## Configuration & Dependencies
- Since the look of the configuration files changed since the introduction visibly because of adding new attributes for the compilation command and inclusion of the files, the configuration is also included.
## Prerequisites & Local Setup 
- The same as described in the [Introductory README](../0%20Introduction/README.md##-prerequisites--local-setup)
- In order for the multiple-file project to compile, all the `.cpp` files should be provided to the `args` key of the `tasks.json` file in the format `"${fileDirname}\\fileName.cpp"`.
- For the `helpers` module to be included, the reference to the respective folder should be made, which is described in the [Introductory README](../0%20Introduction/README.md).