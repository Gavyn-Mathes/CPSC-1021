// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: Header file for Trapezoid
// Time: 5 minutes

#ifndef TRAPEZOID_H_
#define TRAPEZOID_H_

// Trapezoid class:
// - Stores two base lengths and a height
// - Can set/get bases and height
// - Can calculate the area
class Trapezoid {
	private:
		double base1 {1};   // first base length (default 1)
        double base2 {1};   // second base length (default 1)
        double height {1};  // height (default 1)

	public:
		Trapezoid() = default; // default constructor
		Trapezoid(double b1, double b2, double h) : base1{b1}, base2{b2}, height{h} {};

		// Sets base1 if s is non-negative.
		// Returns true on success, false otherwise.
		bool setBase1(double s);

		// Sets base2 if s is non-negative.
		// Returns true on success, false otherwise.
        bool setBase2(double s);

		// Sets height if h is non-negative.
		// Returns true on success, false otherwise.
        bool setHeight(double h);

		// Returns base1.
		double getBase1();

		// Returns base2.
        double getBase2();

		// Returns height.
        double getHeight();

		// Returns area of trapezoid: ((base1 + base2) / 2) * height
		double calcArea();
};

#endif
