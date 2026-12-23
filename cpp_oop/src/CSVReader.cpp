
#include "../include/CSVReader.h"

#include <fstream>
#include <iostream>
#include <map>
#include <cctype>

using namespace std;

// Remove extra spaces from the beginning and end
string trim(const string& value) {

    size_t start = 0;
    size_t end = value.length();

    while (start < end &&
           isspace(static_cast<unsigned char>(value[start]))) {
        start++;
    }

    while (end > start &&
           isspace(static_cast<unsigned char>(value[end - 1]))) {
        end--;
    }

    return value.substr(start, end - start);
}


// Read one complete CSV record
// Handles quoted commas, escaped quotes and embedded newlines
bool readCSVRecord(istream& file, vector<string>& fields) {

    fields.clear();

    string field;
    bool inQuotes = false;
    bool recordStarted = false;

    char ch;

    while (file.get(ch)) {

        recordStarted = true;

        if (inQuotes) {

            if (ch == '"') {

                if (file.peek() == '"') {
                    file.get(ch);
                    field += '"';
                }
                else {
                    inQuotes = false;
                }

            }
            else {
                field += ch;
            }

        }

        else {

            if (ch == '"') {
                inQuotes = true;
            }

            else if (ch == ',') {
                fields.push_back(field);
                field.clear();
            }

            else if (ch == '\n') {
                fields.push_back(field);
                return true;
            }

            else if (ch == '\r') {

                if (file.peek() == '\n') {
                    continue;
                }
                else {
                    fields.push_back(field);
                    return true;
                }

            }

            else {
                field += ch;
            }
        }
    }

    // Handle the final record if the file has no ending newline
    if (!recordStarted && fields.empty() && field.empty()) {
        return false;
    }

    fields.push_back(field);

    return true;
}


// Constructor
CSVReader::CSVReader(const string& filename) {
    this->filename = filename;
}


// Read CSV file
vector<unordered_map<string, string>> CSVReader::readCSV() {

    vector<unordered_map<string, string>> records;

    ifstream file(filename, ios::binary);

    if (!file.is_open()) {
        cerr << "Error: Could not open dataset!" << endl;
        return records;
    }

    vector<string> headers;

    // Read header
    if (!readCSVRecord(file, headers)) {
        cerr << "Error: CSV file is empty!" << endl;
        return records;
    }

    // Remove UTF-8 BOM if present
    if (!headers.empty() &&
        headers[0].size() >= 3 &&
        (unsigned char)headers[0][0] == 0xEF &&
        (unsigned char)headers[0][1] == 0xBB &&
        (unsigned char)headers[0][2] == 0xBF) {

        headers[0].erase(0, 3);
    }

    // Clean header names
    for (string& header : headers) {
        header = trim(header);
    }

    // Check required column
    bool hasScientificName = false;

    for (const string& header : headers) {
        if (header == "scientificName") {
            hasScientificName = true;
            break;
        }
    }

    if (!hasScientificName) {
        cerr << "Error: scientificName column not found!" << endl;
        return records;
    }

    // Read data records
    vector<string> values;

    while (readCSVRecord(file, values)) {

        // Skip completely blank rows
        if (values.size() == 1 && trim(values[0]).empty()) {
            continue;
        }

        unordered_map<string, string> record;

        for (size_t i = 0; i < headers.size(); i++) {

            if (i < values.size()) {
                record[headers[i]] = values[i];
            }
            else {
                record[headers[i]] = "";
            }
        }

        records.push_back(record);
    }

    file.close();

    cout << "Total records loaded: "
         << records.size() << endl;

    return records;
}


// Display species summary
void CSVReader::displaySpeciesSummary(
    const vector<unordered_map<string, string>>& records) {

    map<string, int> speciesCount;

    for (const auto& record : records) {

        auto it = record.find("scientificName");

        if (it != record.end()) {

            string species = trim(it->second);

            if (!species.empty()) {
                speciesCount[species]++;
            }
        }
    }

    cout << "\n===== SPECIES SUMMARY =====" << endl;

    for (const auto& item : speciesCount) {

        cout << "Species: " << item.first
             << " | Records: " << item.second << endl;
    }

    cout << "\nTotal unique species: "
         << speciesCount.size() << endl;
}
