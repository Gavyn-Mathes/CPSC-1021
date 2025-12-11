// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: Header file for Rectangle
// Time: 5 minutes

#ifndef RECTANGLE_H_
#define RECTANGLE_H_

// Represents a rectangle with length and width.
// Provides setters/getters and a method to calculate the area.
class Rectangle {
	private: 
		double length;   // length of rectangle
		double width;    // width of rectangle

	public:
		Rectangle();         // default constructor (length = width = 1.0)

        // Sets length if l is non-negative.
        // Returns true on success, false otherwise.
		bool setLength(double l);

        // Sets width if w is non-negative.
        // Returns true on success, false otherwise.
		bool setWidth(double w);

        // Returns current length.
		double getLength();

        // Returns current width.
		double getWidth();

        // Returns area of rectangle: length * width
		double calcArea();
};

#endif
