// BST.h
// Tanner Cheek
// CS302
// 2-21-25
// This file contains the interface for the BST class
// and the Node class. 

#include "Contestants.h"
#include <memory>

using namespace std;

// node class for each contestant in the BST
class Node
{
	public:
		// constructors, destructors
		Node();
		Node(const string & key, RaceContestant * contestant);
		~Node();

		// access methods
		string getKey() const;
		RaceContestant * getContestant() const;
		unique_ptr<Node> & getLeft();
		unique_ptr<Node> & getRight();

		// setters
		void setKey(const string & newKey);
		void setContestant(RaceContestant * newContestant);

		RaceContestant * releaseContestant();

	private:
		// data members
		string key;
		RaceContestant * contestant; // base class ptr for dynamic binding
		unique_ptr<Node> left;
		unique_ptr<Node> right;
};	

// BST class to hold all the race contestants who sign up
class BST
{
	public:
		// constructors, destructors
		BST();
		~BST();

		// BST operations
		bool insert(const string & key, RaceContestant * contestant);
		bool remove(const string & key);
		void display() const;
		void removeAll();
		RaceContestant * search(const string & key) const;

	private:
		unique_ptr<Node> root; // tree root node

		// find min node
		Node * findMinNode(const unique_ptr<Node> & node) const;

		// recursive helper functions
		bool insert(unique_ptr<Node> & current, const string & key,
				RaceContestant * contestant);
		bool remove(unique_ptr<Node> & current, const string & key);
		void display(const unique_ptr<Node> & current) const;
		RaceContestant * search(const unique_ptr<Node> & current,
				const string & key) const;

};


