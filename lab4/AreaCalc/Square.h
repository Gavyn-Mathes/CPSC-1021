// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 19/09/2022
// Desc: Header file for square
// Time: 5 minutes

#ifndef SQUARE_H_
#define SQUARE_H_

class Square {
	private:
		double side {1};
	public:
		Square() = default;
		Square(double s) : side{s} {};
		bool setSide(double);
		double getSide();
		double calcArea();
};

#endif
