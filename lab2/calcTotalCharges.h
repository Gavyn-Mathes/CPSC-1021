// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 9/12/2022
// Desc: Header file for calcTotalCharges.cpp
// Time: 2 minutes

#ifndef CALC_TOTAL_CHARGES_H
#define CALC_TOTAL_CHARGES_H

// Calculates in-patient total charges.
// day      = number of days in the hospital
// rate     = daily room rate ($)
// services = lab fees and other service charges ($)
// charges  = medication charges ($)
double calcTotalCharges(int day, double rate, double services, double charges);

// Calculates out-patient total charges.
// services = lab fees and other service charges ($)
// charges  = medication charges ($)
double calcTotalCharges(double services, double charges);

#endif // CALC_TOTAL_CHARGES
