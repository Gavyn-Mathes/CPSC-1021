// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 9/8/2022
// Desc: Function for Compound calculator
// Time: 

#include <cmath>
#include "compoundCalc.h"

double compoundCalc(double p, double r, double t) {
    // (1 + r)^t
    double growthFactor = std::pow(1 + r, t);

    // Final amount after t periods
    double retirementSavings = p * growthFactor;

    return retirementSavings;
}
