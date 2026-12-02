Operating Systems - Worksheet 0
Jonathan Elves - 23025337

Introduction

This worksheet introduces the basics of programming in C. It covers pointers, arrays, file handling, functions and a simple Tic-Tac-Toe game. The aim was to understand how C programs work and how different programming techniques can be used to solve problems.

Collaboration

This project is an individual submission, all code, testing and documentation were completed by me.

Development Environment

- Languages: C
- Complier: Clang
- Standard: C11

Project Files

- src/tasks.c: Contains the pointer, array and file-handling exercises.
- src/main.c: Contains the main entry point for the Tic-Tac-Toe game.
- src/tictactoe.c: Contains the Tic-Tac-Toe game functions.
- src/tictactoe.h: Contains declarations used by the game.
- foo.txt: Contains the numbers used by the file-reading task.
- Makefile: Contains the build instructions.

Tasks

Task 1 – Pointers and arrays

Pointers

A pointer is a variable that stores the memory address of another variable. This allows a function to access and change the original variable. I used pointers to understand how data can be accessed and modified through memory addresses.

Arrays

An array stores multiple values of the same data type under one variable name. I used arrays to store several values and loops to go through them. This makes it easier to work with multiple values without creating a separate variable for each one.

Comparing arrays

The array comparison function checks whether two arrays contain the same values in the same positions. The program goes through each position and compares the values. If a difference is found, the arrays are not equal.

Task 2 – File handling

This task demonstrates how a C program can read information from a file. The program opens foo.txt, reads numbers using fscanf(), adds the numbers together and closes the file when it has finished. This helped me understand how programs can use information stored outside the source code.

Task 3 – Swapping values

Swapping means exchanging the values of two variables.

The swap function uses pointers so that it can change the original variables rather than just temporary copies.

Task 4 – Tic-Tac-Toe

I created a simple Tic-Tac-Toe game for two players. The game uses a two-dimensional array to represent the board. Players take turns selecting a row and column to place their marker.

The program checks that:
- The selected position is inside the board.
- The selected position is not already occupied.
- A player has not won.
- The game has not ended in a draw.

The game finishes when a player wins or all positions are filled.

Building and Running

Build the project: make
Run the programs:
- ./tasks
- ./tictactoe
Clean the project: make clean

Testing

Pointer and array exercises - Pass
Compare matching arrays     - Pass
Compare different arrays    - Pass
Read numbers from file      - Pass
Swap two values             - Pass
Play Tic-Tac-Toe            - Pass

Evidence

Tasks:          ![Tasks](screenshots/w0tasks.png)

Tic-Tac-Toe:    ![Tic-Tac-Toe](screenshots/w0tic1.png)
                ![Tic-Tac-Toe](screenshots/w0tic2.png)
                ![Tic-Tac-Toe](screenshots/w0tic3.png)
                ![Tic-Tac-Toe](screenshots/w0tic4.png)

What I Learned

Overall, this worksheet gave me experience with basic C programming, memory addresses, arrays, file handling and creating a small interactive game.

Improvements

One area I could improve is adding more error checking, such as checking whether a file has opened successfully before attempting to read it.