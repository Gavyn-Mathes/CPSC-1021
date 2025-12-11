// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: Header file for the circle
// Time: 5 Minutes

#ifndef CIRCLE_H_
#define CIRCLE_H_

// Represents a circle with a radius.
// Provides setters/getters and a method to calculate the area.
class Circle {
	private:
		double radius;   // radius of the circle

	public:
		Circle();                 // default constructor (radius = 1.0)
		
        // Sets radius if r is non-negative.
        // Returns true on success, false if r < 0.
		bool setRadius(double r);

        // Returns the current radius.
		double getRadius();

        // Returns the area of the circle: pi * r^2
		double calcArea();
};

#endif
