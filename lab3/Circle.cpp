// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: Methods and attributes for Circle class
// Time: 5 minutes

#include <cmath>
#include "Circle.h"

// Default constructor
// Sets radius to 1.0 by default.
Circle::Circle() {
	radius = 1.0;
}

// Sets radius if r is non-negative.
// Returns true if radius was updated, false otherwise.
bool Circle::setRadius(double r) {
	if (r >= 0) {
		radius = r;
		return true;
	}
	return false;
}

// Returns the current radius value.
double Circle::getRadius() {
	return radius;
}

// Calculates and returns the area of the circle.
// Uses formula: area = pi * r^2
double Circle::calcArea() {
	return 3.14 * pow(getRadius(), 2);
}
