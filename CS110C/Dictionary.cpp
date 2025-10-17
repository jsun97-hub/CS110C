// CS110C Spring 2025
// Assignment 12 - Birthdays
// Jeffrey Sun

// Sorted Array Dictionary Implementation

#include "Dictionary.h" // header file
#include <iostream>
#include <string>

using namespace std;

// constructors & destructors
SortedArrayDictionary::SortedArrayDictionary(){
    numItems = 0;
    maxItems = CHUNK_SIZE; // will set default limit in this dictionary to 100 entries
    dictionary = new Person[CHUNK_SIZE];  
}
SortedArrayDictionary::~SortedArrayDictionary(){
    delete [] dictionary;
}

// utility functions
bool SortedArrayDictionary::isEmpty() const{
    return numItems == 0;
} // end isEmpty
int SortedArrayDictionary::getLength() const{
    return numItems;
} // end getLength
void SortedArrayDictionary::clear(){
    numItems = 0;
} // end clear

// main functions
bool SortedArrayDictionary::add(const Person& newPerson){                          // add an entry
    // check if dictionary has enough capacity
    if (numItems >= maxItems){
        // allocate space for a new dictionary with more capacity
        Person* temp;
        // double the capacity in this new dictionary
        maxItems = maxItems * 2;
        temp = new Person[maxItems];
        // copy old dictionary into new dictionary
        for (int i = 0; i< numItems; i++){
            temp[i] = dictionary[i];
        }
        // delete old dictionary
        delete [] dictionary;
        // point dictionary to temp and print message notifying user of capacity increase
        dictionary = temp;
        cout << "Dictionary did not have enough capacity. Dictionary capacity has been doubled." << endl;
    }
    // determine where newPerson should be added
        bool found = false;
        int position = 0;
        while (!found && position < numItems){
            if (newPerson.name < dictionary[position].name){
                found = true;
            }
            else{
                position++;
            }
        }
        // shift all dictionary elements to the right from position, starting from the end of the dictionary
        for (int i = numItems; i > position; i--){
            dictionary[i] = dictionary[i - 1];
        }
        // insert newPerson at position
        dictionary[position] = newPerson;
        numItems++;
        return true;
} // end add

bool SortedArrayDictionary::remove(const string& name){                            // remove an entry
    // scan dictionary for name and determine array index
    bool found = false;
    int position = 0;
    while (!found && position < numItems){
        if (name == dictionary[position].name){
            found = true;
        }
        else{
            position++;
        }
    }
    // branching if found or not found
    if (found){
        // shift items from position over to the left
        for (int i = position; i < numItems - 1; i++){
            dictionary[i] = dictionary[i + 1];
        }
        numItems--;
        return true;
    }
    else{
        cout << "Person " << name << " was not found in dictionary." << endl;
        return false;
    }
} // end remove

const Birthday* SortedArrayDictionary::findBirthday(const string& searchName) const{     // search the dictionary for the birthday for a given name
    // implement binary search for findBirthday
    // intialize bounds
    int low = 0;
    int high = numItems - 1;
    // branching for binary search
    while (low <= high){
        int mid = low + (high - low) / 2;
        if (dictionary[mid].name == searchName){
            return &dictionary[mid].date;
        }
        else if (dictionary[mid].name < searchName){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    // if searchName is not found, return nullptr
    return nullptr;
} // end findBirthday

void SortedArrayDictionary::displayByMonth(int month) const{                       // display everyone in the dictionary who was born in a given month
    if (isEmpty()){
        cout << "Dictionary is empty." << endl;
        return;
    }
    else{
        const string months[] = {"Offset", "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
        cout << "The following people have birthdays in " << months[month] << ":" << endl;
        for (int i = 0; i < numItems; i++){
            if (dictionary[i].date.month == month){
            cout << dictionary[i].name << endl;
            }
        }
    }
} // end displayByMonth

void SortedArrayDictionary::displayAll() const{                                    // display the name and birthday of every entry in the dictionary
    if (isEmpty()){
        cout << "Dictionary is empty." << endl;
        return;
    }
    else{
        for (int i = 0; i < numItems; i++){
            cout << "Name: " << dictionary[i].name << "|| Birthday: " << dictionary[i].date.month << "/" << dictionary[i].date.day << "/" << dictionary[i].date.year << endl;
        }
    }
} // end displayAll