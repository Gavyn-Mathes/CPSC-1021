// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 9/8/2022
// Desc: Header file for compoundCalc.cpp
// Time: 2 minutes

#ifndef COMPOUND_CALC_H
#define COMPOUND_CALC_H

// Computes compound amount: A = P * (1 + r)^t
// p = principal (initial investment)
// r = interest rate per period (as a decimal, e.g., 0.05 for 5%)
// t = number of periods
double compoundCalc(double p, double r, double t);

#endif // COMPOUND_CALC_H
