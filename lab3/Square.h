// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: Header file for square
// Time: 5 minutes

#ifndef SQUARE_H_
#define SQUARE_H_

// Represents a square with one side length.
// Provides setter/getter and a method to calculate the area.
class Square {
	private:
		double side;    // length of one side

	public:
		Square();           // default constructor (side = 1.0)

        // Sets side if s is non-negative.
        // Returns true on success, false otherwise.
		bool setSide(double s);

        // Returns the current side length.
		double getSide();

        // Returns area of square: side * side
		double calcArea();
};

#endif
