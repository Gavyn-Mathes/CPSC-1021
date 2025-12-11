// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: Class file for methods and attributes for Rectangles
// Time: 5 minutes

#include "Rectangle.h"

// Default constructor
// Sets length and width to 1.0 by default.
Rectangle::Rectangle() {
	length = 1.0;
	width = 1.0;
}

// Sets length if l is non-negative.
// Returns true if length was updated, false otherwise.
bool Rectangle::setLength(double l){
	if (l >= 0) {
		length = l;
		return true;
	}
	return false;
}

// Sets width if w is non-negative.
// Returns true if width was updated, false otherwise.
bool Rectangle::setWidth(double w){
	if (w >= 0) {
		width = w;
		return true;
	}
	return false;
}

// Returns the current width.
double Rectangle::getWidth() {
	return width;
}

// Returns the current length.
double Rectangle::getLength() {
	return length;
}

// Calculates and returns the area of the rectangle.
// Uses formula: area = length * width
double Rectangle::calcArea() {
	return getLength() * getWidth();
}
