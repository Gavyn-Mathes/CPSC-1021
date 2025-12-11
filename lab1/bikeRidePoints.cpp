// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 09/07/2022
// Desc: Calculates the amount of points you earned while you biked to school
// Time:

#include <iostream>
using namespace std;

int main() {
    int bikeRides = -1; // initialize to invalid so loop runs at least once
    int points    = 0;

    // Input validation loop: keep asking until we get a non-negative number
    while (bikeRides < 0) {
        cout << "How many times did you bike to campus?\n";
        cin >> bikeRides;

        if (bikeRides < 0) {
            cout << "Enter a valid number!!!\n";
        }
    }

    // Determine points based on how many times you biked
    if (bikeRides == 0) {
        points = 0;
    } else if (bikeRides == 1) {
        points = 3;
    } else if (bikeRides == 2) {
        points = 10;
    } else if (bikeRides == 3) {
        points = 15;
    } else if (bikeRides == 4) {
        points = 30;
    } else {  // 5 or more rides
        points = 50;
    }

    cout << "You earned " << points << " points this semester\n";

    return 0;
}
