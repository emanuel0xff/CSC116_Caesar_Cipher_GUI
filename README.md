# Caesar Cipher Project

![C++](https://img.shields.io/badge/Language-C++-blue) ![OOP](https://img.shields.io/badge/Concept-OOP-orange)

## Overview
This project is a **C++ implementation of the Caesar Cipher**, demonstrating **Object-Oriented Programming (OOP)** concepts.  
The program allows users to **encrypt and decrypt text** using a shift key of their choice.

## Motivation
This project was created as a class project for CSC116 (OOP in C++).
The goal was to reinforce concepts of:
  * Classes and encapsulation
  * Modular program design
  * User input handling
  * Simple algorithm implementation

## Key Takeaways
  * Designed and implemented a class-based structure in C++
  * Learned to handle string manipulation and modular encryption logic
  * Improved understanding of object-oriented principles in practical coding
  * Gained experience with CMake-based builds and running C++ programs from the terminal
  * Built confidence in translating theoretical concepts into working code
  * Gained knowledge on file I/O

## Project Structure
----------------------------------------------------------------------
| File / Folder     | Description                                    |
|------------------ |------------------------------------------------|
| `main.cpp`        | Entry point; handles user interaction          |
| `Cipher.h`        | Class definition for Caesar Cipher logic       | 
| `Cipher.cpp`      | Class implementation for encryption/decryption |
| `CMakeLists.txt`  | Build configuration for the project            |
| `.gitignore`      | Specifies files/folders to ignore in Git       |
----------------------------------------------------------------------


## How to Build & Run

This project uses **CMake** for building. To test it on your machine:

1. **Clone the repository**
   ```bash
   git clone https://github.com/junior0github/caesar-cipher.git
   cd caesar-cipher
2. **Build using CMakeLists.txt file**
   ```bash
   mkdir build
   cd build
   cmake ..
   cmake --build .
   
3. **Running the program**
   ```bash
   ./caesar-cipher
