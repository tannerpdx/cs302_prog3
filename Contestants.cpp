// Contestants.cpp
// Tanner Cheek
// CS302
// 2-21-25
// This file contains the implementation of the contestant
// classes for all race participants types: marathon,
// fzero and parkour races

#include "Contestants.h"

/********** ABSTRACT BASE CLASS **********/
// base class constructor
RaceContestant::RaceContestant() : name(""), age(0), raceStarted(false)
{}

// constructor with args
RaceContestant::RaceContestant(const string & contestantName, int contestantAge) : 
	name(contestantName), age(contestantAge), raceStarted(false)
{}

// virtual destructor
RaceContestant::~RaceContestant()
{}

// display a contestant
void RaceContestant::display() const
{
	cout << name << " (Unknown)" << endl;
	cout << " - Age: " << age << endl;
	cout << " - Status: Not Started" << endl;
}

/********** MARATHON CONTESTANT **********/
// constructor
MarathonContestant::MarathonContestant() : RaceContestant(), raceNumber(0), avgPace(0.0)
{
}

// constructor with args
MarathonContestant::MarathonContestant(const string & contestantName, int contestantAge,
		int number, double pace) : 
	RaceContestant(contestantName, contestantAge), raceNumber(number), avgPace(pace)
{}

// destructor
MarathonContestant::~MarathonContestant()
{
}

// register a contestant
bool MarathonContestant::registerContestant()
{
	cout << "\nRegistering " << name << " for Marathon race..." << endl;

	if (age < 18)
	{
		cout << "Sorry, must be 18 or older to participate in the marathon." << endl;
		return false;
	}

	cout << name << " successfully registered for Marathon!" << endl;
	return true;
}

// start the race
bool MarathonContestant::startRace()
{
	cout << "\nStarting marathon race for " << name << "..." << endl;
	cout << "Marathon started!" << endl;
	raceStarted = true;
	return true;
}

// finish the race
bool MarathonContestant::finishRace()
{
	if (!raceStarted)
	{
		cout << "Error: Race hasn't been started yet!" << endl;
		return false;
	}

	cout << "\nFinishing the race for " << name << "..." << endl;

	raceStarted = false;
	cout << "Marathon completed!" << endl;
	return true;
}

// display contestant
void MarathonContestant::display() const
{
	cout << name << " (Marathon)" << endl;
	cout << " - Age: " << age << endl;
	cout << " - Race Number: " << raceNumber << endl;
	cout << " - Average Pace: " << avgPace << " min/mile" << endl;
	cout << " - Status: ";
	if (raceStarted)
	{
		cout << "Currently in race." << endl;
	}
	else
	{
		cout << "Not currently in a race." << endl;
	}
}

/********** FZERO CONTESTANT **********/
// constructor  
FzeroContestant::FzeroContestant() : RaceContestant(), vehicle(""), topSpeed(0)
{
}       
        
// constructor with args
FzeroContestant::FzeroContestant(const string & contestantName, int contestantAge,
                string contestantVehicle, int speed) :
        RaceContestant(contestantName, contestantAge), vehicle(contestantVehicle),
	topSpeed(speed)
{}      
        
// destructor
FzeroContestant::~FzeroContestant()
{
}
        
// register a contestant
bool FzeroContestant::registerContestant()
{
	cout << "\nRegistering " << name << " for F-Zero race..." << endl;

	// validate age
	if (age < 21)
	{
		cout << "Sorry, must be at least 21 years or ";
		cout << "older to participate in the F-Zero Race." << endl;
		return false;
	}
	
	// validate speed
	if (topSpeed < 250)
	{
		cout << "Warning: your top speed (" << topSpeed << " mph) is ";
		cout << "below the recommended minimum (250 mph)" << endl;
		cout << "You may compete, but please keep to the right of the ";
		cout << "race track to avoid collision." << endl;
	}

        return true;
}

// start the race
bool FzeroContestant::startRace()
{
        cout << "\nStarting F-Zero race for " << name << "..." << endl;

	cout << "\nPerforming engine checks on " << vehicle << "..." << endl;
	cout << "Initializing anti-gravity systems..." << endl;

	cout << "F-Zero race started!" << endl;
	raceStarted = true;

        return true;
}

// finish the race
bool FzeroContestant::finishRace()
{
	if (!raceStarted)
	{
		cout << "Error: Race hasn't been started yet!" << endl;
		return false;
	}

	cout << "\nFinishing F-Zero race for " << name << "..." << endl;

	raceStarted = false;
        return true;
}

// display contestant info
void FzeroContestant::display() const
{
	cout << name << " (F-Zero)" << endl;
	cout << " - Age: " << age << endl;
	cout << " - Vehicle: " << vehicle << endl;
	cout << " - Top Speed: " << topSpeed << " mph" << endl;
	cout << " - Status: ";
	if (raceStarted)
	{
		cout << "Currently in race." << endl;
	}
	else
	{
		cout << "Not currently in race." << endl;
	}
}

// RTTI function
void FzeroContestant::boostSpeed(int additionalSpeed)
{
	cout << name << " installed vehicle boosters!" << endl;
	int oldSpeed = topSpeed;
	topSpeed += additionalSpeed;

	cout << "Vehicle " << vehicle << " speed increased from ";
	cout << oldSpeed << " mph to " << topSpeed << " mph!" << endl;
}

/********** PARKOUR CONTESTANT ***********/
// constructor  
ParkourContestant::ParkourContestant() : RaceContestant(),  teamName(""), agilityScore(0.0)
{
}

// constructor with args
ParkourContestant::ParkourContestant(const string & contestantName, int contestantAge,
               const string & team, double agility) :
        RaceContestant(contestantName, contestantAge), teamName(team), agilityScore(agility)
{}

// destructor
ParkourContestant::~ParkourContestant()
{
}

// register a contestant
bool ParkourContestant::registerContestant()
{
	cout << "\nRegistering " << name << " for Parkour competition..." << endl;

	// validate age
	if (age < 16)
	{
		cout << "Sorry, parkour contestants must be at least 16 years old." << endl;
		return false;
	}

	// validate empty team
	if (teamName.empty())
	{
		cout << "Error: Team affiliation is required for entry." << endl;
		return false;
	}

	// validate agility
	if (agilityScore < 1.0 || agilityScore > 10.0)
	{
		cout << "Error: Agility score must be between 1.0 and 10.0." << endl;
		return false;
	}

	// acknowledge waiver
	cout << "By registering, you confirm that " << name;
	cout << " has signed the waiver." << endl;

	cout << name << " successfully registered fdor Parkour competition with team ";
	cout << teamName << "!" << endl;
        return true;
}

// start the race
bool ParkourContestant::startRace()
{
        cout << "\nStarting Parkour race for " << name << " from team " << teamName;
	cout << " ..." << endl;

	cout << "\nResetting obstacle course..." << endl;
	cout << "Confirming starting position..." << endl;

	cout << "Parkour race started!" << endl;
	raceStarted = true;
        return true;
}

// finish the race
bool ParkourContestant::finishRace()
{
	if (!raceStarted)
	{
		cout << "Error: Run hasn't been started yet!" << endl;
		return false;
	}

	cout << "\nFinishing parkour run for " << name << "..." << endl;

	raceStarted = false;
        return true;
}

// disply the contestant info
void ParkourContestant::display() const
{
	cout << name << " (Parkour)" << endl;
	cout << " - Age: " << age << endl;
	cout << " - Team: " << teamName << endl;
	cout << " - Agility Score: " << agilityScore  <<  endl;
	cout << " - Status: ";
	if (raceStarted)
        {
                cout << "Currently in race." << endl;
        }
        else
        {
                cout << "Not currently in race." << endl;
        }
}




