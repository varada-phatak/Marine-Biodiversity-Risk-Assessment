#ifndef STRESSOR_H
#define STRESSOR_H

#include <string>
using namespace std;

class Stressor {
private:
    int stressorID;
    string stressorName;
    string description;
    string severity;

public:
    Stressor(int id, string name,
             string desc, string level);

    void displayStressor();

    int getStressorID();
    string getStressorName();
    string getSeverity();
};

#endif
