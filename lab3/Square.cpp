// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: The class file for methods and attributes for Square
// Time: 5 minutes

#include "Square.h"

// Default constructor
// Sets side to 1.0 by default.
Square::Square() {
	side = 1.0;
}

// Sets side if s is non-negative.
// Returns true if side was updated, false otherwise.
bool Square::setSide(double s) {
	if (s >= 0) {
		side = s;
		return true;
	}
	return false;
}

// Returns the current side length.
double Square::getSide() {
	return side;
}

// Calculates and returns the area of the square.
// Uses formula: area = side^2
double Square::calcArea() {
	return getSide() * getSide();
}
