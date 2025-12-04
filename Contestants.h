// Contestants.h
// Tanner Cheek
// CS302
// 2-18-25
// This file contains the interface for the RaceContestant ABC
// and the three derived classes for each type of race contestant

#include <string>
#include <memory>
#include <iostream>

using namespace std;

// race contestant abstract base class
class RaceContestant
{
	public:
		// constructors, destructors
		RaceContestant();
		RaceContestant(const string & contestantName, int contestantAge);
		virtual ~RaceContestant();

		// pure virtual methods
		virtual bool registerContestant() = 0;
		virtual bool startRace() = 0;
		virtual bool finishRace() = 0;	

		// utility functions
		virtual void display() const;
	
	protected:
		string name;
		int age;
		bool raceStarted;
};

// marathon contestant
class MarathonContestant: public RaceContestant
{
	public:
		// constructors, destructors
		MarathonContestant();
		MarathonContestant(const string & contestantName, int contestantAge,
					int number, double pace);
		~MarathonContestant();
			

		// pure virtual methods
		bool registerContestant();
		bool startRace();
		bool finishRace();

		// utility functions
		void display() const override;

	protected:
		int raceNumber;
		double avgPace;
};

// fzero  contestant
class FzeroContestant: public RaceContestant
{
        public:
                // constructors, destructors
                FzeroContestant();
		FzeroContestant(const string & contestantName, int contestantAge,
				string contestantVehicle, int speed);
		~FzeroContestant();


                // pure virtual methods
                bool registerContestant();
                bool startRace();
                bool finishRace();

		// utility functions
		void display() const override;

		// RTTI function
		void boostSpeed(int additionalSpeed);
                
        protected:
                string vehicle;
                int topSpeed;
};

// parkour race contestant
class ParkourContestant: public RaceContestant
{
        public:
                // constructors, destructors
                ParkourContestant();
		ParkourContestant(const string & contestantName, int contestantAge,
				const string & team, double agility);
		~ParkourContestant();


                // pure virtual methods
                bool registerContestant();
                bool startRace();
                bool finishRace();

		// utitlity functions
		void display() const override;

        protected:
                string teamName;
                double agilityScore;
};
