// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 26/09/2022
// Desc: Header file for the Circle class
// Time: 5 Minutes

#ifndef CIRCLE_H_
#define CIRCLE_H_

// Circle class:
// - Stores a radius
// - Can set/get the radius
// - Can calculate the area of the circle
class Circle {
	private:
		double radius {1};    // radius of the circle (default 1)

	public:
		Circle() = default;   // default constructor
		Circle(double r) : radius{r} {};  // constructor with initial radius

		// Sets radius if r is non-negative.
		// Returns true on success, false if r < 0.
		bool setRadius(double r);

		// Returns the current radius.
		double getRadius();

		// Returns the area of the circle: pi * r^2
		double calcArea();
};

#endif
