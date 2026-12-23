#ifndef MARINESYSTEM_H
#define MARINESYSTEM_H

#include <vector>
#include "Organism.h"
#include "Stressor.h"
#include "RiskAssessment.h"
#include "Mitigation.h"

using namespace std;

class MarineSystem {
private:
    vector<Organism*> organisms;
    vector<Stressor> stressors;
    vector<RiskAssessment> assessments;
    vector<Mitigation> mitigations;

public:
    MarineSystem();

    ~MarineSystem();

    void addOrganism(Organism* organism);
    void addStressor(Stressor stressor);
    void addAssessment(RiskAssessment assessment);
    void addMitigation(Mitigation mitigation);

    void displayOrganisms();
    void displayStressors();
    void displayAssessments();
    void displayMitigations();
    void displayPrioritizedMitigations();
};

#endif