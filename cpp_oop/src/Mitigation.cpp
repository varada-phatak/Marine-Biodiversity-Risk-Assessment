#include "../include/Mitigation.h"
#include <iostream>
using namespace std;

// Constructor
Mitigation::Mitigation(int id, string action,
                       string desc, string stressor) {

    mitigationID = id;
    actionName = action;
    description = desc;
    targetStressor = stressor;
}

// Display mitigation details
void Mitigation::displayMitigation() {

    cout << "\nMitigation ID: " << mitigationID << endl;
    cout << "Action: " << actionName << endl;
    cout << "Description: " << description << endl;
    cout << "Target Stressor: " << targetStressor << endl;
}

// Getter functions
int Mitigation::getMitigationID() {
    return mitigationID;
}

string Mitigation::getActionName() {
    return actionName;
}

string Mitigation::getTargetStressor() {
    return targetStressor;
}