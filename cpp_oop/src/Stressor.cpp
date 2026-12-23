#include "../include/Stressor.h"
#include <iostream>
using namespace std;

// Constructor
Stressor::Stressor(int id, string name,
                   string desc, string level) {

    stressorID = id;
    stressorName = name;
    description = desc;
    severity = level;
}

// Display stressor details
void Stressor::displayStressor() {

    cout << "\nStressor ID: " << stressorID << endl;
    cout << "Stressor Name: " << stressorName << endl;
    cout << "Description: " << description << endl;
    cout << "Severity: " << severity << endl;
}

// Getter functions
int Stressor::getStressorID() {
    return stressorID;
}

string Stressor::getStressorName() {
    return stressorName;
}

string Stressor::getSeverity() {
    return severity;
}