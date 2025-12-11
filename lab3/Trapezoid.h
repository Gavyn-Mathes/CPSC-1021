// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: Header file for trapezoid
// Time: 5 minutes

#ifndef TRAPEZOID_H_
#define TRAPEZOID_H_

// Represents a trapezoid with two bases and a height.
// Provides setters/getters and a method to calculate the area.
class Trapezoid {
	private:
		double base1;   // first base
        double base2;   // second base
        double height;  // height of trapezoid

	public:
		Trapezoid();        // default constructor (base1 = base2 = height = 1.0)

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
