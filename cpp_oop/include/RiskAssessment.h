
#ifndef RISKASSESSMENT_H
#define RISKASSESSMENT_H

#include <string>
using namespace std;

class RiskAssessment {
private:
    string organismName;
    string stressorName;
    double riskScore;
    string riskLevel;
    bool valid;

public:
    RiskAssessment(string organism, string stressor,
                   double score);

    void calculateRiskLevel();
    void displayRisk();

    double getRiskScore();
    string getRiskLevel();
    string getOrganismName();
    string getStressorName();
    bool isValid();
};

#endif
