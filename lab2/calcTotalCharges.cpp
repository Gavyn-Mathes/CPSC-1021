// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 9/12/2022
// Desc: calculates the total charges of in and outpatients for a hospital
// Time: 3 minutes

#include "calcTotalCharges.h"

// Calculates in-patient total charges.
// day      = number of days in the hospital
// rate     = daily room rate ($)
// services = lab fees and other service charges ($)
// charges  = medication charges ($)
double calcTotalCharges(int day, double rate, double services, double charges) {
    return (day * rate) + services + charges;
}

// Calculates out-patient total charges.
// services = lab fees and other service charges ($)
// charges  = medication charges ($)
double calcTotalCharges(double services, double charges) { 
    return services + charges;
}
