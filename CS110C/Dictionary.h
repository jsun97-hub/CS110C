// CS110C Spring 2025
// Assignment 12 - Birthdays
// Jeffrey Sun

// Sorted Array Dictionary Header

#ifndef _SORTED_ARRAY_DICTIONARY
#define _SORTED_ARRAY_DICTIONARY

#include <string>

using namespace std;

// structs for storing data in the dictionary
struct Birthday{
    int year;
    int month;
    int day;
}; // end Birthday

struct Person{
    string name;
    Birthday date;

    // operator overloads to simplify name-to-name comparison
    bool operator<(const Person& anotherPerson) const {
        return name < anotherPerson.name;
    }

    bool operator<(const string& anotherName) const {
        return name < anotherName;
    }
}; // end Person

class SortedArrayDictionary
{
    private:
        static const int CHUNK_SIZE = 100;
        Person* dictionary;
        int numItems;
        int maxItems;

    public:
        // constructors & destructors
        SortedArrayDictionary();
        ~SortedArrayDictionary();

        // utility functions
        bool isEmpty() const;
        int getLength() const;
        void clear();

        // ADT functions
        bool add(const Person& newPerson);                          // add an entry
        bool remove(const string& name);                            // remove an entry
        const Birthday* findBirthday(const string& name) const;     // search the dictionary for the birthday for a given name
        void displayByMonth(int month) const;                       // display everyone in the dictionary who was born in a given month
        void displayAll() const;                                    // display the name and birthday of every entry in the dictionary
}; // end SortedArrayDictionary

#endif