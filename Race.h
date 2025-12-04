// Race.h
// Tanner Cheek
// CS302
// 2-27-25
// This file manages the interface for the race manager
// to handle the menus and getting input from the user

#include "BST.h"
#include <memory>

class Race
{
	public:
		Race();
		~Race();

		void run();
	
	private:
		// BST to store contestants
		BST contestantTree;

		// menus
		void displayMainMenu();
		void displayRegisterMenu();
		void processMainMenu(int choice);
		void processRegisterMenu(int choice);

		// create contestants
		void createMarathonContestant();
		void createFzeroContestant();
		void createParkourContestant();

		// list operations
		void findContestant();
		void startRaceForContestant();
		void finishRaceForContestant();
		void removeContestant();

		// RTTI
		void attemptSpeedBoost();

		// utility functiosn
		void clearInput();
		int getInt(const string & prompt);
		double getDouble(const string & prompt);
		string getString(const string & prompt);
		char getChar(const string & prompt);
};


