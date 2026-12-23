#include "../include/MarineSystem.h"
#include <iostream>
#include <algorithm>
using namespace std;

// Constructor
MarineSystem::MarineSystem() {
    cout << "Marine Biodiversity System Initialized!" << endl;
}

// Destructor
MarineSystem::~MarineSystem() {
    for (Organism* organism : organisms) {
        delete organism;
    }
}

// Add organism
void MarineSystem::addOrganism(Organism* organism) {
    organisms.push_back(organism);
}

// Add stressor
void MarineSystem::addStressor(Stressor stressor) {
    stressors.push_back(stressor);
}

// Add risk assessment
void MarineSystem::addAssessment(RiskAssessment assessment) {
    assessments.push_back(assessment);
}

// Add mitigation
void MarineSystem::addMitigation(Mitigation mitigation) {
    mitigations.push_back(mitigation);
}

// Display organisms
void MarineSystem::displayOrganisms() {
    cout << "\n===== MARINE ORGANISMS =====" << endl;

    for (Organism* organism : organisms) {
        organism->displayDetails();
    }
}

// Display stressors
void MarineSystem::displayStressors() {
    cout << "\n===== ENVIRONMENTAL STRESSORS =====" << endl;

    for (Stressor stressor : stressors) {
        stressor.displayStressor();
    }
}

// Display assessments
void MarineSystem::displayAssessments() {
    cout << "\n===== RISK ASSESSMENTS =====" << endl;

    for (RiskAssessment assessment : assessments) {
        assessment.displayRisk();
    }
}

// Display mitigations
void MarineSystem::displayMitigations() {
    cout << "\n===== MITIGATION ACTIONS =====" << endl;

    for (Mitigation mitigation : mitigations) {
        mitigation.displayMitigation();
    }
}


void MarineSystem::displayPrioritizedMitigations() {

    struct PriorityEntry {
        Mitigation* mitigation;
        double score;
        string level;
        bool matched;
    };

    vector<PriorityEntry> priorities;

    // Match mitigation actions with risk assessments
    for (auto& mitigation : mitigations) {

        bool found = false;
        double highestScore = -1;
        string highestLevel = "Needs assessment";

        for (auto& assessment : assessments) {

            if (assessment.isValid() &&
                assessment.getStressorName() ==
                mitigation.getTargetStressor()) {

                if (!found ||
                    assessment.getRiskScore() > highestScore) {

                    highestScore = assessment.getRiskScore();
                    highestLevel = assessment.getRiskLevel();
                    found = true;
                }
            }
        }

        priorities.push_back({
            &mitigation,
            highestScore,
            highestLevel,
            found
        });
    }

    // Sort matched actions first, highest score first
    sort(priorities.begin(), priorities.end(),
         [](const PriorityEntry& a, const PriorityEntry& b) {

        if (a.matched != b.matched) {
            return a.matched > b.matched;
        }

        return a.score > b.score;
    });

    cout << "\n===== MITIGATION PRIORITY LIST =====" << endl;

    for (size_t i = 0; i < priorities.size(); i++) {

        cout << "\nPriority Position: " << i + 1 << endl;

        priorities[i].mitigation->displayMitigation();

        if (priorities[i].matched) {
            cout << "Associated Risk Score: "
                 << priorities[i].score << endl;

            cout << "Associated Risk Level: "
                 << priorities[i].level << endl;
        }
        else {
            cout << "Priority Status: Needs assessment" << endl;
        }
    }
}
