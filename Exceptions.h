// Exceptions.h
// This file manages the exception handling
// CS302 2-28-25
// Tanner Cheek
//

#include <exception>
#include <stdexcept>

// exception handling
struct ContestantNotFoundException : public exception
{
        const char * what() const throw()
        {
                return "Error: Contestant not found in the database.";
        }
};

struct EmptyTreeException : public exception
{
        const char * what() const throw()
        {
                return "Error: the database is empty.";
        }
};
