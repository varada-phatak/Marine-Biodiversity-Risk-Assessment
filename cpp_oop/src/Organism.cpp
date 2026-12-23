#include "../include/Organism.h"
#include <iostream>
using namespace std;

// Base class constructor
Organism::Organism(string scientific, string common, int records) {
    scientificName = scientific;
    commonName = common;
    recordCount = records;
}

void Organism::displayDetails() {
    cout << "Scientific Name: " << scientificName << endl;
    cout << "Common Name: " << commonName << endl;
    cout << "Records: " << recordCount << endl;
}

string Organism::getScientificName() {
    return scientificName;
}

string Organism::getCommonName() {
    return commonName;
}

int Organism::getRecordCount() {
    return recordCount;
}

Organism::~Organism() {}

// MarineAnimal class
MarineAnimal::MarineAnimal(string scientific, string common, int records)
    : Organism(scientific, common, records) {}

void MarineAnimal::displayDetails() {
    cout << "\nMarine Animal" << endl;
    Organism::displayDetails();
}

// Coral class
Coral::Coral(string scientific, string common, int records)
    : Organism(scientific, common, records) {}

void Coral::displayDetails() {
    cout << "\nCoral" << endl;
    Organism::displayDetails();
}

// MarinePlant class
MarinePlant::MarinePlant(string scientific, string common, int records)
    : Organism(scientific, common, records) {}

void MarinePlant::displayDetails() {
    cout << "\nMarine Plant" << endl;
    Organism::displayDetails();
}