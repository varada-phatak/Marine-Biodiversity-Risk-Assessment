#ifndef CSVREADER_H
#define CSVREADER_H

#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

class CSVReader {
private:
    string filename;

public:
    CSVReader(const string& filename);

    vector<unordered_map<string, string>> readCSV();

    void displaySpeciesSummary(
        const vector<unordered_map<string, string>>& records
    );
};

#endif