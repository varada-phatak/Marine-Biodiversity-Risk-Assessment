
#include "../include/RiskAssessment.h"
#include <iostream>
using namespace std;

// Constructor
RiskAssessment::RiskAssessment(string organism,
                               string stressor,
                               double score) {

    organismName = organism;
    stressorName = stressor;

    valid = (score >= 0 && score <= 100);

    if (valid) {
        riskScore = score;
    }
    else {
        riskScore = -1;
    }

    calculateRiskLevel();
}

// Validate and calculate risk category
void RiskAssessment::calculateRiskLevel() {

    if (!valid) {
        riskLevel = "Invalid";
    }
    else if (riskScore < 40) {
        riskLevel = "Low";
    }
    else if (riskScore < 70) {
        riskLevel = "Medium";
    }
    else {
        riskLevel = "High";
    }
}

// Display risk details
void RiskAssessment::displayRisk() {

    cout << "\nOrganism: " << organismName << endl;
    cout << "Stressor: " << stressorName << endl;

    if (valid) {
        cout << "Risk Score: " << riskScore << endl;
    }
    else {
        cout << "Risk Score: Invalid input" << endl;
    }

    cout << "Risk Level: " << riskLevel << endl;
}

// Getter functions
double RiskAssessment::getRiskScore() {
    return riskScore;
}

string RiskAssessment::getRiskLevel() {
    return riskLevel;
}

string RiskAssessment::getOrganismName() {
    return organismName;
}

string RiskAssessment::getStressorName() {
    return stressorName;
}

bool RiskAssessment::isValid() {
    return valid;
}
