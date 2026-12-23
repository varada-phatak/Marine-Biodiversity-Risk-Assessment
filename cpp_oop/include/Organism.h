#ifndef ORGANISM_H
#define ORGANISM_H

#include <string>
using namespace std;

class Organism {
protected:
    string scientificName;
    string commonName;
    int recordCount;

public:
    Organism(string scientific, string common, int records);

    virtual void displayDetails();

    string getScientificName();
    string getCommonName();
    int getRecordCount();

    virtual ~Organism();
};

class MarineAnimal : public Organism {
public:
    MarineAnimal(string scientific, string common, int records);

    void displayDetails() override;
};

class Coral : public Organism {
public:
    Coral(string scientific, string common, int records);

    void displayDetails() override;
};

class MarinePlant : public Organism {
public:
    MarinePlant(string scientific, string common, int records);

    void displayDetails() override;
};

#endif