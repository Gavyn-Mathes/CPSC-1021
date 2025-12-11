// My Name: Gavyn Mathes
// My Class: CPSC 1021 
// Date: 9/8/2022
// Desc: Runs the retirement calculator function to get your savings over t time
// Time: 10 minutes

#include <iostream>
#include <iomanip>
#include "compoundCalc.h"
using namespace std;

int main () {
    double initialInvestment = 0.0;
    double rate = 0.0;   // assume this is entered as a decimal (0.05 for 5%)
    double time = 0.0;   // number of years (or periods)
    double savings = 0.0;

    cout << "What is your initial investment?\n";
    cin >> initialInvestment;

    cout << "What is the rate of interest (as a decimal, e.g. 0.05 for 5%)?\n";
    cin >> rate;

    cout << "How long is it invested (in years)?\n";
    cin >> time;

    // Call compoundCalc to compute the final amount
    savings = compoundCalc(initialInvestment, rate, time);

    cout << fixed << showpoint << setprecision(2);
    cout << "Your retirement savings will be $" << savings << "\n";

    return 0;
}
