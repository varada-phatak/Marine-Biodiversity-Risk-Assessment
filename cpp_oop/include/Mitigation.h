#ifndef MITIGATION_H
#define MITIGATION_H

#include <string>
using namespace std;

class Mitigation {
private:
    int mitigationID;
    string actionName;
    string description;
    string targetStressor;

public:
    Mitigation(int id, string action,
               string desc, string stressor);

    void displayMitigation();

    int getMitigationID();
    string getActionName();
    string getTargetStressor();
};

#endif