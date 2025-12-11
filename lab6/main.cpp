// Gavyn Mathes
// CPSC 1021
// 10/19/2022
// main file for Date.cpp
// Reads dates from input file, sorts them, and writes formatted output.
// 30 minutes

#include "Date.h"
#include <fstream>
#include <vector>
#include <cstdlib>
#include <algorithm>

int main(int argc, char const *argv[]) {
    // Expect 2 command-line arguments: input file and output file.
    // argv[1] = input file, argv[2] = output file
    if (argc < 3) {
        std::cerr << "Usage: " << argv[0] << " input.txt output.txt\n";
        return 1;
    }

    int dAmount;            // number of dates in the file
    std::string line;       // line buffer for reading
    std::string temp;       // temp string for parsing month/day/year

    std::ifstream inputFile;
    std::ofstream outputFile;

    // Open input file
    inputFile.open(argv[1]);
    if (!inputFile.is_open()) {
        std::cerr << "Error opening input file.\n";
        return 1;
    }

    // Read first line -> number of dates
    if (std::getline(inputFile, line)) {
        dAmount = std::stoi(line);
    } else {
        std::cerr << "Error reading number of dates.\n";
        return 1;
    }

    int tempDay;
    int tempMonth;
    int tempYear;

    // Vector to hold all Date objects
    std::vector<Date> dates;
    dates.reserve(dAmount);   // optional optimization

    std::stringstream ss;
    
    // ------------------------------------------
    // Loop to read and store all dates
    // Each following line: "MM DD YYYY"
    // ------------------------------------------
    for (int j = 0; j < dAmount; j++) {
        if (!std::getline(inputFile, line)) {
            std::cerr << "Error: not enough date lines in input.\n";
            return 1;
        }

        ss.str(line);   // load full line into stringstream
        ss.clear();     // clear any previous error flags

        // Parse three tokens: month, day, year
        for (int i = 0; i < 3; i++) {
            std::getline(ss, temp, ' ');
            if (i == 0) {
                tempMonth = std::stoi(temp);
            } else if (i == 1) {
                tempDay = std::stoi(temp);
            } else {
                tempYear = std::stoi(temp);
            }
        }

        // Create Date object and store in vector
        Date tempDate(tempMonth, tempDay, tempYear);
        dates.push_back(tempDate);
    }

    inputFile.close();

    // ------------------------------------------
    // Sort dates using Date::compare
    // ------------------------------------------
    std::sort(dates.begin(), dates.end(), Date::compare);

    // Open output file
    outputFile.open(argv[2]);
    if (!outputFile.is_open()) {
        std::cerr << "Error opening output file.\n";
        return 1;
    }

    // ------------------------------------------
    // Write sorted dates in formatted form
    // ------------------------------------------
    for (int i = 0; i < dAmount; i++) {
        outputFile << dates[i].print() << '\n';
    }

    outputFile.close();

    return 0;
}
