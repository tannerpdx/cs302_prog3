// BST.cpp
// Tanner Cheek
// CS302
// 2-22-25
// This file contains the implementation of the BST
// and the Node class to store the contestants
// using dynamic binding

#include "BST.h"
#include "Exceptions.h"
#include <iostream>
#include <stdexcept>
#include <utility>


/********** NODE **********/
// constructor
Node::Node() : key(""), contestant(nullptr), left(nullptr), right(nullptr)
{
}

// constructor with args
Node::Node(const string & key, RaceContestant * contestant)
	: key(key), contestant(contestant), left(nullptr), right(nullptr)
{
	if (!contestant)
	{
		// throw exception
	}
}

// destructor
Node::~Node()
{
	delete contestant;
}

// get key
string Node::getKey() const
{
	return key;
}

// get contestant
RaceContestant * Node::getContestant() const
{
	return contestant;
}

// get left and right nodes
unique_ptr<Node> & Node::getLeft()
{
	return left;
}

unique_ptr<Node> & Node::getRight()
{
	return right;
}

// release contestant
RaceContestant * Node::releaseContestant()
{
	RaceContestant * temp = contestant;
	contestant = nullptr;
	return temp;
}

// set key
void Node::setKey(const string & newKey)
{
	key = newKey;
}

// set contestant
void Node::setContestant(RaceContestant * newContestant)
{
	delete contestant;
	contestant = newContestant;
}

/********** BST **********/
// constructor
BST::BST() : root(nullptr)
{
}

// destructor
BST::~BST()
{
	removeAll();
}

// insert a new contestant
bool BST::insert(const string & key, RaceContestant * contestant)
{
	try
	{
		if (!contestant)
		{
			throw invalid_argument("Cannot insert nullptr contestant");
		}

		return insert(root, key, contestant);
	}
	catch (const exception & e)
	{
		cerr << "Error inserting node: " << e.what() << endl;
		return false;
	}

}

bool BST::insert(unique_ptr<Node> & current, const string & key, RaceContestant * contestant)
{
	// insert a new node at end
	if (!current)
	{
		current = make_unique<Node>(key, contestant);
		return true;
	}

	// recursive step
	if (key < current->getKey())
	{
		return insert(current->getLeft(), key, contestant);
	}
	else
	{
		return insert(current->getRight(), key, contestant);
	}
}

// display the tree
void BST::display() const
{
	if (!root)
	{
		cout << "\nNo one is registered." << endl;
		return;
	}

	cout << "\n===== Registered Contestants =====\n" << endl;
	display(root);
}

void BST::display(const unique_ptr<Node> & current) const
{
	if (!current) return;

	display(current->getLeft());

	current->getContestant()->display();
	cout << endl;

	display(current->getRight());
}

// remove contestant by name
bool BST::remove(const string & key)
{
	if (!root)
	{
		cout << "Tree is empty, nothing to remove!" << endl;
		return false;
	}

	try {
		return remove(root, key);
	}
	catch (const exception & e)
	{
		cout << "Error removing node: " << e.what() << endl;
		return false;
	}
}

bool BST::remove(unique_ptr<Node> & current, const string & key)
{
	// base case
	if (!current)
	{
		cout << "Key '" << key << "' not found in the tree." << endl;
		return false;
	}

	// if found node to remove
	if (current->getKey() == key)
	{
		// no children
		if (!current->getLeft() && !current->getRight())
		{
			current.reset();
			return true;
		}

		// only right child
		if (!current->getLeft())
		{
			unique_ptr<Node> temp = move(current->getRight());
			current = move(temp);
			return true;
		}

		// only left child
		if (!current->getRight())
		{
			unique_ptr<Node> temp = move(current->getLeft());
			current = move(temp);
			return true;
		}

		// two children
		Node * successor = findMinNode(current->getRight());

		if (!successor)
		{
			cout << "Error finding successor node" << endl;
			return false;
		}

		// get the name
		string successorKey = successor->getKey();
		RaceContestant * successorContestant = successor->releaseContestant();

		// remove successor node
		remove(current->getRight(), successorKey);

		// delete current
		delete current->getContestant();

		// update current node
		current->setKey(successorKey);
		current->setContestant(successorContestant);

		return true;
	}

	if (key < current->getKey())
	{
		return remove(current->getLeft(), key);
	}
	else
	{
		return remove(current->getRight(), key);
	}
}

// remove all
void BST::removeAll()
{
	root.reset();
}

// search for a contestant
RaceContestant * BST::search(const string & key) const
{
	if (!root)
	{
		throw EmptyTreeException();
	}

	RaceContestant * result = search(root, key);

	if (!result)
	{
		throw ContestantNotFoundException();
	}
	return result;
}

RaceContestant * BST::search(const unique_ptr<Node> & current, const string & key) const
{
	if (!current)
	{
		return nullptr;
	}

	if (current->getKey() == key)
	{
		return current->getContestant();
	}

	if (key < current->getKey())
	{
		return search(current->getLeft(), key);
	}
	else
	{
		return search(current->getRight(), key);
	}
}

// find min node
Node * BST::findMinNode(const unique_ptr<Node> & node) const
{
	if (!node) return nullptr;

	if (!node->getLeft()) return node.get();

	return findMinNode(node->getLeft());
}

