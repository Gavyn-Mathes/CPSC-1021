// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: Class Trapezoid methods and attributes
// Time: 5 Minutes

#include "Trapezoid.h"

// Default constructor
// Sets base1, base2, and height all to 1.0 by default.
Trapezoid::Trapezoid() {
	base1 = 1.0;
    base2 = 1.0;
    height = 1.0; 
}

// Sets base1 if s is non-negative.
// Returns true if base1 was updated, false otherwise.
bool Trapezoid::setBase1(double s) {
	if (s >= 0) {
		base1 = s;
		return true;
	}
	return false;
}

// Sets base2 if s is non-negative.
// Returns true if base2 was updated, false otherwise.
bool Trapezoid::setBase2(double s) {
	if (s >= 0) {
		base2 = s;
		return true;
	}
	return false;
}

// Sets height if h is non-negative.
// Returns true if height was updated, false otherwise.
bool Trapezoid::setHeight(double h) {
	if (h >= 0) {
		height = h;
		return true;
	}
	return false;
}

// Returns the value of base1.
double Trapezoid::getBase1() {
	return base1;
}

// Returns the value of base2.
double Trapezoid::getBase2() {
	return base2;
}

// Returns the height.
double Trapezoid::getHeight() {
	return height;
}

// Calculates and returns the area of the trapezoid.
// Uses formula: area = ((base1 + base2) / 2) * height
double Trapezoid::calcArea() {
	return ((getBase1() + getBase2()) / 2) * getHeight();
}
