// CS110C Spring 2025
// Assignment 13 - CS Airlines
// Jeffrey Sun

// main

#include <iostream>

using namespace std;

int main(){
    int inf = 
    // intialize airline distances as dictionaries
    int SFO = {
        "SFO" : 0
        "LAX" : 120
        "LAS" : 150
        "PHX" : inf
        "DEN" : inf
        "JFK" : 500
    };
    int LAX = {
        "SFO" : 120
        "LAX" : 0
        "LAS" : inf
        "PHX" : 75
        "DEN" : inf
        "JFK" : 350
    };
    int LAS = {
        "SFO" : 150
        "LAX" : inf
        "LAS" : 0
        "PHX" : inf
        "DEN" : 250
        "JFK" : inf
    };
    int PHX = {//
        "SFO" : 0
        "LAX" : 120
        "LAS" : 150
        "PHX" : inf
        "DEN" : inf
        "JFK" : 500
    };
    int DEN = {//
        "SFO" : 0
        "LAX" : 120
        "LAS" : 150
        "PHX" : inf
        "DEN" : inf
        "JFK" : 500
    };
    int JFK = {//
        "SFO" : 0
        "LAX" : 120
        "LAS" : 150
        "PHX" : numeric_limits<int>::max()
        "DEN" : numeric_limits<int>::max()
        "JFK" : 500
    };
}