// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 09/12/2022
// Desc: Has the validateUserInput function coded to validate if the user's input is above a negative number
// Time: 5 minutes

#include "validateUserInput.h"

// Checks if a double is non-negative.
// number = value to validate
// Returns true if number >= 0, false otherwise.
bool validateUserInput(double number) {
    if (number < 0)
        return false;
    return true;
}

// Checks if an int is non-negative.
// number = value to validate
// Returns true if number >= 0, false otherwise.
bool validateUserInput(int number) {
    if (number < 0)
        return false;
    return true;
}
