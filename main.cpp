// main.cpp
// Tanner Cheek
// CS302
// 2-22-25
// This file contains the main program loop for the shamrock
// race sign program.


#include "Race.h"
#include <iostream>

using namespace std;

void displayTitle();

int main()
{
	// create the race
	Race race;
	// dispaly Title
	displayTitle();
	// start the race
	race.run();
	return 0;
}


void displayTitle()
{
    cout << "⠀⠀⠀⠀⠀⠀⠀⣀⠤⠄⠀⠠⠐⠒⠈⠑⠒⠤⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n";
    cout << "⠀⠀⠀⠀⠀⢠⠊⠀⠀⠀⠀⠀⢂⠀⠀⠀⠀⠀⠘⡄⠀⠀⠀⠀⠀⠀⠀⠀⠀\n";
    cout << "⠀⠀⠀⠀⠀⢸⠀⠀⠀⠀⠀⠀⠀⢂⠀⠀⠀⠀⠀⡇⠀⣀⣀⣀⡀⠀⠀⠀⠀\n";
    cout << "⠀⠀⠀⠀⠀⠘⣄⠀⠀⠀⠀⠀⠀⠀⡆⠀⠀⠀⣰⡔⠉⠀⠀⠀⠈⠑⡄⠀⠀\n";
    cout << "⠀⠀⠀⣀⣀⣀⠈⠢⣀⠀⠀⠀⠀⠀⠀⠀⠀⡰⠋⠀⠀⠀⠀⠀⠀⠀⢸⠀⠀\n";
    cout << "⢀⠞⠁⠀⠀⠀⠈⠑⠬⡓⢄⠀⠀⠀⠘⢀⠜⠁⠀⠀⠀⠀⠀⠀⠀⠀⡘⠀⠀\n";
    cout << "⢸⠀⠀⠀⠀⠀⠀⠀⠀⠈⠑⠷⣄⠀⣄⠎⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢣⠀⠀\n";
    cout << "⠘⡆⠀⢀⠀⠀⠀⠀⠀⠀⠀⠀⣈⡷⠳⢖⡂⠀⠀⠀⠀⠐⠂⠉⠀⠀⠀⢣⠀\n";
    cout << "⠀⡇⠀⠀⠀⠉⠁⠀⠀⠉⠉⠀⡰⠁⠀⠠⠈⠑⢦⡀⠀⠀⠀⠀⠀⠀⠀⠀⠆\n";
    cout << "⠀⢧⠀⠀⠀⠀⠀⠀⠀⠀⢀⡼⠁⠀⠀⠀⢡⠀⠀⠙⢦⢄⠀⠀⠀⠀⣀⠜⠀\n";
    cout << "⠀⠀⠓⢄⡀⠀⠀⠀⡠⢰⢿⠁⠀⠀⠀⠀⠀⡆⠀⠀⠀⠳⡈⠉⠀⠉⠁⠀⠀\n";
    cout << "⠀⠀⠀⠀⠀⠉⡩⠋⡔⢡⠃⠀⠀⠀⠀⠀⠀⡿⠀⠀⠀⠀⢃⠀⠀⠀⠀⠀⠀\n";
    cout << "⠀⠀⠀⠀⢀⠎⠀⠌⠀⡇⠀⠀⠀⠀⠀⠀⢀⠁⠀⠀⠀⠀⡄⠀⠀⠀⠀⠀⠀\n";
    cout << "⠀⠀⠀⢠⠃⢀⠌⠀⠀⠹⡄⠀⠀⠀⠀⠀⡌⣀⣀⡀⠤⠊⠀⠀⠀⠀⠀⠀⠀\n";
    cout << "⠀⠀⠀⠧⢄⡘⠀⠀⠀⠀⠈⠑⠂⠐⠒⠉⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n";
}
