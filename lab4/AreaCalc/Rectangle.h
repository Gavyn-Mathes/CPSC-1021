// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: Header file for Rectangle
// Time: 5 minutes

#ifndef RECTANGLE_H_
#define RECTANGLE_H_

class Rectangle {
	private: 
		double length {1};
		double width {1};

	public:
		Rectangle() = default; // default constructor
		Rectangle(double l, double w): length{l}, width{w} {};
		bool setLength(double);
		bool setWidth(double);
		double getLength();
		double getWidth();
		double calcArea();
};

#endif
