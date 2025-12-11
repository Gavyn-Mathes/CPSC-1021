// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 9/14/2022
// Desc: Calculate a patients hospital bill
// Time: 

#include <iostream>
#include <iomanip>
#include "calcTotalCharges.h"
#include "validateUserInput.h"

using namespace std;

// Reads patient type (in-patient or out-patient) and billing details.
// Uses calcTotalCharges to compute and print the total hospital bill.
int main() {
    double totalCharge = 0;
    double stayRate = 0;
    double medCharges = 0;
    double serviceCharges = 0;

    int daysIn = 0;
    
    char inpatient = '0';
    
    cout << "This program will calculate a patient's hospital charges.\n";
    
    // Get valid patient type: 'I' or 'O'.
    do {
        cout << "Enter I for in-patient or O for out-patient: \n";
        cin >> inpatient;
    } while (inpatient != 'I' && inpatient != 'O');

    // For in-patient, collect days and daily room rate with validation.
    if (inpatient == 'I') {
        // Number of days in hospital (must be >= 0).
        do {
            cout << "Number of days in the hospital: ";
            cin >> daysIn;
            cout << "\n";
        } while (!(validateUserInput(daysIn)));

        // Daily room rate (must be >= 0).
        do {
            cout << "Daily room rate ($): ";
            cin >> stayRate;
            cout << "\n";
        } while (!(validateUserInput(stayRate)));
    }

    // Lab and other service charges (must be >= 0).
    do {
        cout << "Lab fees and other service and charges ($): ";
        cin >> serviceCharges;
        cout << "\n";
    } while (!(validateUserInput(serviceCharges)));

    // Medication charges (must be >= 0).
    do {
        cout << "Medication charges ($): ";
        cin >> medCharges;
        cout << "\n";
    } while (!(validateUserInput(medCharges)));

    // Call the correct overload based on patient type.
    if (inpatient == 'I') {
        totalCharge = calcTotalCharges(daysIn, stayRate, serviceCharges, medCharges);
    } else {
        totalCharge = calcTotalCharges(serviceCharges, medCharges);
    }
    
    cout << "Your total hospital bills is $"
         << fixed << showpoint << setprecision(2)
         << totalCharge << "\n";
    
    return 0;
}
