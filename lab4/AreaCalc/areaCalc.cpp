// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 26/09/2022
// Desc: Main function for lab4. Calculates the area based off of the user selection
// Time: 20 minutes

#include <iostream>
#include <iomanip>
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"
#include "Trapezoid.h"
using namespace std;

// Displays a menu, lets the user select a shape, reads dimensions,
// and prints the area using the corresponding shape class.
int main () {
    int selection = 0;   // user's menu choice
    double input = 0;    // reused for dimension input

    // Get a valid selection between 1 and 5
    do {
        cout << "Select which shape you want to calculate the area of\n";
        cout << "1 -- circle\n";
        cout << "2 -- square\n";
        cout << "3 -- rectangle\n";
        cout << "4 -- trapezoid\n";
        cout << "5 -- quit\n";
        cin >> selection;
    } while (!(selection == 1 || selection == 2 || selection == 3 ||
               selection == 4 || selection == 5));

    if (selection == 1) {
        // ----- Circle -----
        Circle myCircle;
        
        cout << "Radius: ";
        cin >> input;
        myCircle.setRadius(input);   // negative values are ignored

        cout << fixed << setprecision(1) << showpoint
             << "Area: " << myCircle.calcArea() << "\n";

    } else if (selection == 2) {
        // ----- Square -----
        Square mySquare;

        cout << "Side: ";
        cin >> input;
        mySquare.setSide(input);     // negative values are ignored

        cout << fixed << setprecision(1) << showpoint
             << "Area: " << mySquare.calcArea() << "\n";

    } else if (selection == 3) {
        // ----- Rectangle -----
        Rectangle myRectangle;

        cout << "Width: ";
        cin >> input;
        myRectangle.setWidth(input); // negative values are ignored

        cout << "Length: ";
        cin >> input;
        myRectangle.setLength(input); // negative values are ignored

        cout << fixed << setprecision(1) << showpoint
             << "Area: " << myRectangle.calcArea() << "\n";

    } else if (selection == 4) {
        // ----- Trapezoid -----
        Trapezoid myTrapezoid;

        cout << "Base1: ";
        cin >> input;
        myTrapezoid.setBase1(input); // negative values are ignored

        cout << "Base2: ";
        cin >> input;
        myTrapezoid.setBase2(input); // negative values are ignored

        cout << "Height: ";
        cin >> input;
        myTrapezoid.setHeight(input); // negative values are ignored

        cout << fixed << setprecision(1) << showpoint
             << "Area: " << myTrapezoid.calcArea() << "\n";
    }

    // If selection == 5, program exits without printing an area.
    return 0;
}
