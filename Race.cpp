// Race.cpp
// Tanner Cheek
// CS302
// 2-27-25
// This file contains the implementation of the Race class
// to manage the menus and get user inputs
//

#include "Race.h"
#include "Exceptions.h"
#include <iostream>

// constructor
Race::Race()
{}

Race::~Race()
{}

// start the program
void Race::run()
{
	int choice = 0;

	do
	{
		displayMainMenu();
		choice = getInt("Enter your choice: ");
		processMainMenu(choice);
	}
	while (choice != 8); // exit the program
}

// display main menu
void Race::displayMainMenu()
{
	cout << "\n===== Shamrock Race Manager ======" << endl;

	cout << "\nPlease select an option:" << endl;
	cout << "1. Register Contestant" << endl;
	cout << "2. View All Contestants" << endl;
	cout << "3. Find Contestant by name" << endl;
	cout << "4. Start Race for contestant" << endl;
	cout << "5. End Race for contestant" << endl;
	cout << "6. Remove contestant" << endl;
	cout << "7. Add speed boost (F-Zero only)" << endl;
	cout << "8. Exit" << endl;
}

// register contestant menu
void Race::displayRegisterMenu()
{
	cout << "\n===== Register New Contestant =====" << endl;

	cout << "\nPlease select the race type:" << endl;
	cout << "1. Marathon Race" << endl;
	cout << "2. F-Zero Race" << endl;
	cout << "3. Parkour Race" << endl;
	cout << "4. Return to main menu" << endl;
}

// proccess main menu
void Race::processMainMenu(int choice)
{
	switch (choice)
	{
		case 1: // create contestant
			do
			{
				displayRegisterMenu();
				choice = getInt("Enter your choice: ");
				processRegisterMenu(choice);
			}
			while (choice != 4); // back to main menu
			break;
		case 2: // view all contestants
			contestantTree.display();
			break;
		case 3: // find cantestant by name
			findContestant();
			break;
		case 4: // start race
			startRaceForContestant();
			break;
		case 5: // end race
			finishRaceForContestant();
			break;
		case 6: // remove a contestant
			removeContestant();
			break;
		case 7: // add speed boost RTTI
			attemptSpeedBoost();
			break;
		case 8: // exit the program
			cout << "Exiting the prgoram. Goddbye!" << endl;
			break;
		default:
			cout << "Invalid choice. Please try again." << endl;
	}
}

// process register menu
void Race::processRegisterMenu(int choice)
{
	switch (choice)
	{
		case 1: // marathon contestant
			createMarathonContestant();
			break;
		case 2: // f-zero contestant
			createFzeroContestant();
			break;
		case 3: // parkour contestant
			createParkourContestant();
			break;
		case 4: // return to main menu
			cout << "Returning to main menu..." << endl;
			break;
		default:
			cout << "Invalid choice. Please try again." << endl;
	}
}

/********** CREATE CONTESTANTS **********/
// marathon contestant
void Race::createMarathonContestant()
{
	cout << "\n====== Register Marathon Contestant =====\n" << endl;

	string name = getString("Enter contestant name: ");
	int age = getInt("Enter contestant age: ");
	int raceNumber = getInt("Enter race number: ");
	double pace = getDouble("Enter average pace (min/mile): ");

	// make the contestant pointer
	RaceContestant * contestant = new MarathonContestant(name, age, raceNumber, pace);

	// register the contestant
	if (contestant->registerContestant())
	{
		// add to BST if succesful
		if (contestantTree.insert(name, contestant))
		{
			cout << "Returning to Register Menu..." << endl;
		}
		else
		{
			cout << "Error: could not add to database." << endl;
			delete contestant;
		}
	}
	else
	{
		cout << "Registration failed." << endl;
	}
}

// fzero contestant
void Race::createFzeroContestant()
{
        cout << "\n====== Register F-Zero Contestant =====\n" << endl;
        
        string name = getString("Enter contestant name: ");
        int age = getInt("Enter contestant age: ");
	string vehicle = getString("Enter vehicle name: ");
        int topSpeed = getInt("Enter top speed (mph): ");
        
        // make the contestant pointer
        RaceContestant * contestant = new FzeroContestant(name, age, vehicle, topSpeed);
        
        // register the contestant
        if (contestant->registerContestant())
        {
                // add to BST if succesful
                if (contestantTree.insert(name, contestant))
                {
                        cout << "Returning to Register Menu..." << endl;
                }
                else
                {
                        cout << "Error: could not add to database." << endl;
                        delete contestant;
                }
        }
        else
        {
                cout << "Registration failed." << endl;
        }
}

// parkour contestant
void Race::createParkourContestant()
{
        cout << "\n====== Register Parkour Contestant =====\n" << endl;

        string name = getString("Enter contestant name: ");
        int age = getInt("Enter contestant age: ");
        string teamName = getString("Enter team name: ");
        double agilityScore = getDouble("Enter agility score (1-10): ");
        
        // make the contestant pointer
        RaceContestant * contestant = new ParkourContestant(name, age, teamName, agilityScore);
        
        // register the contestant
        if (contestant->registerContestant())
        {
                // add to BST if succesful
                if (contestantTree.insert(name, contestant))
                {
                        cout << "Returning to Register Menu..." << endl;
                }
                else
                {
                        cout << "Error: could not add to database." << endl;
                        delete contestant;
                }
        }
        else
        {
                cout << "Registration failed." << endl;
        }
}

/********** List operations **********/
// search for a contestant
void Race::findContestant()
{
	string name = getString("Enter contestant name to search for: ");

	try
	{
		RaceContestant * found = contestantTree.search(name);
		found->display();
	}
	catch (const ContestantNotFoundException & e)
	{
		cout << e.what() << endl;
	}
	catch (const EmptyTreeException & e)
	{
		cout << e.what() << endl;
	}
}

// start race for contestant
void Race::startRaceForContestant()
{
	string name = getString("Enter contestant name to start their race: ");

	RaceContestant * contestant = contestantTree.search(name);

	if (!contestant)
	{
		cout << "No contestant found with name: " << name << endl;
		return;
	}

	if (contestant->startRace())
	{
		cout << "Race started for " << name << endl;
	}
}

// end race for contestant
void Race::finishRaceForContestant()
{
	string name = getString("Enter contestant name to end their race: ");

        RaceContestant * contestant = contestantTree.search(name);

        if (!contestant)
        {
                cout << "No contestant found with name: " << name << endl;
                return;
        }

        if (contestant->finishRace())
        {
                cout << "Race finished for " << name << endl;
        }
}

// remove contestant
void Race::removeContestant()
{
	string name = getString("\nEnter contestants name to remove: ");

	char confirm = getChar("Are you sure you want to remove " + name + "? (Y/N): ");
	if (toupper(confirm) != 'Y')
	{
		cout << "Removal cancelled." << endl;
		return;
	}

	if (contestantTree.remove(name))
	{
		cout << "Succesfully removed " << name << " from the race." << endl;
	}
	else
	{
		cout << "Failed to remove " << name << "." << endl;
	}
}

// attempt speed boost RTTI
void Race::attemptSpeedBoost()
{
	string name = getString("Enter contestant name: ");

	RaceContestant * contestant = contestantTree.search(name);

	if (!contestant)
	{
		cout << "No contestant found matching that name." << endl;
		return;
	}

	// downcasting
	FzeroContestant * fzeroContestant = dynamic_cast<FzeroContestant*>(contestant);

	if (fzeroContestant)
	{
		int boostAmount = getInt("Enter boost amount (mph): ");

		fzeroContestant->boostSpeed(boostAmount);
	}
	else
	{
		cout << "Error: " << name << " is not an F-Zero contestant!" << endl;
	}
}

/********** UTILITY **********/
// clear input
void Race::clearInput()
{
	cin.clear();
	cin.ignore(250, '\n');
}

// get int
int Race::getInt(const string & prompt)
{
	int value;
	cout << prompt;
	while (!(cin >> value))
	{
		cout << "Invalid input. Please enter a number: ";
		clearInput();
	}
	clearInput();
	return value;
}

// get double
double Race::getDouble(const string & prompt)
{
	double value;
	cout << prompt;
	while (!(cin >> value))
	{
		cout << "Invalid input. Please enter a number: ";
		clearInput();
	}
	clearInput();
	return value;
}

// get string
string Race::getString(const string & prompt)
{
	string value;
	cout << prompt;
	getline(cin, value);
	return value;
}

// get char
char Race::getChar(const string & prompt)
{
	char value;
	string word;

	while (true)
	{
		cout << prompt;
		getline(cin, word);

		// check empty input
		if (word.empty())
		{
			cout << "No input detected. Try Again." << endl;
			continue;
		}

		// get the first char
		value = word[0];

		break;
	}
	return value;
}
