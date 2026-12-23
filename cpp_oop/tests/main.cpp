
#include <iostream>
#include <map>
#include <string>

#include "../include/MarineSystem.h"
#include "../include/CSVReader.h"

using namespace std;

int main() {

    cout << "======================================" << endl;
    cout << " MARINE BIODIVERSITY MANAGEMENT SYSTEM" << endl;
    cout << "======================================" << endl;

    // 1. Load cleaned dataset
    CSVReader reader(
        R"(C:\Users\varad\OneDrive\Documents\BTDS SY\marine diversity project\cleaned dataset\Phase_1_Final_Output\Marine_Biodiversity_Cleaned.csv)"
    );

    vector<unordered_map<string, string>> records = reader.readCSV();

    if (records.empty()) {
        cout << "Dataset could not be loaded. Check file path." << endl;
        return 1;
    }

    // 2. Display species summary
    reader.displaySpeciesSummary(records);

    // 3. Calculate organism counts directly from CSV
    map<string, int> recordCounts;

    for (const auto& record : records) {

        auto it = record.find("scientificName");

        if (it != record.end() && !it->second.empty()) {
            recordCounts[it->second]++;
        }
    }

    // 4. Create marine system
    MarineSystem system;

    // 5. Add organisms using actual dataset counts

    system.addOrganism(
        new MarineAnimal(
            "Chelonia mydas",
            "Green Sea Turtle",
            recordCounts["Chelonia mydas"]
        )
    );

    system.addOrganism(
        new MarineAnimal(
            "Dugong dugon",
            "Dugong",
            recordCounts["Dugong dugon"]
        )
    );

    system.addOrganism(
        new MarineAnimal(
            "Rhincodon typus",
            "Whale Shark",
            recordCounts["Rhincodon typus"]
        )
    );

    system.addOrganism(
        new Coral(
            "Acropora cervicornis",
            "Staghorn Coral",
            recordCounts["Acropora cervicornis"]
        )
    );

    system.addOrganism(
        new MarinePlant(
            "Zostera marina",
            "Eelgrass",
            recordCounts["Zostera marina"]
        )
    );

    // 6. Add environmental stressors
    system.addStressor(
        Stressor(
            1,
            "Ocean Warming",
            "Increase in ocean temperature",
            "High"
        )
    );

    system.addStressor(
        Stressor(
            2,
            "Marine Pollution",
            "Pollutants entering marine ecosystems",
            "Medium"
        )
    );

    // 7. Add illustrative risk assessments
    system.addAssessment(
        RiskAssessment(
            "Green Sea Turtle",
            "Marine Pollution",
            65
        )
    );

    system.addAssessment(
        RiskAssessment(
            "Staghorn Coral",
            "Ocean Warming",
            80
        )
    );

    // 8. Add mitigation actions
    system.addMitigation(
        Mitigation(
            1,
            "Pollution Control",
            "Reduce pollutants entering oceans",
            "Marine Pollution"
        )
    );

    system.addMitigation(
        Mitigation(
            2,
            "Habitat Restoration",
            "Restore degraded marine habitats",
            "Habitat Degradation"
        )
    );
    
    system.addMitigation(
        Mitigation(
            3,
            "Marine Heat Stress Monitoring",
            "Monitor ocean temperature changes and identify vulnerable marine habitats",
            "Ocean Warming"
        )
    );

    // 9. Display system information
    system.displayOrganisms();
    system.displayStressors();
    system.displayAssessments();
    system.displayMitigations();
    system.displayPrioritizedMitigations();

    cout << "\n======================================" << endl;
    cout << "       SYSTEM EXECUTION COMPLETE" << endl;
    cout << "======================================" << endl;

    return 0;
}
