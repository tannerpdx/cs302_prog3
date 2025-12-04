CS302 Shamrock Race Management System
Tanner Cheek

Overview
This progam acts as a way to register contestants for three different kinds of races:
Marathon, F-Zero and Parkour.

The system allows the user to:
- register contestants
- manage contestants
- start and finish races 
- add speed boost to fzero contestant

Hierarchy:
RaceContestant (abstract base class)
    - MarathonContestant
    - FzeroContestant
    - ParkourContestant 

Features:
- Dynamic Binding
- Binary Search Tree
- Smart Pointers
- RTTI

to compile: make
to run: make run or ./race

How to use:
1. start the program to see main menu
2. register different types of contestants
3. display contestants
4. start races for contestants
5. finsih races for contestants
6. experience RTTI for F-Zero contestant (speed boost)


