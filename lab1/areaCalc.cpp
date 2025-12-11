// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 09/05/2022
// Desc: Calculates the area of a circle, square, or right triangle based off of your selection
// Time: 40 minutes

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const float pi = 3.14159f;

    int   selection = 0;  // menu choice (1–4)
    float area      = 0.0f;
    float radius    = 0.0f;
    float length    = 0.0f;
    float base      = 0.0f;
    float height    = 0.0f;

    // Display menu
    cout << "Program to calculate areas of objects\n"
         << "\t1 -- square\n"
         << "\t2 -- circle\n"
         << "\t3 -- right triangle\n"
         << "\t4 -- quit\n";

    cin >> selection;

    if (selection == 1) {
        // Square area
        cout << "Length of the Square: ";
        cin >> length;
        area = length * length;

    } else if (selection == 2) {
        // Circle area
        cout << "Radius of the Circle: ";
        cin >> radius;
        area = pi * radius * radius;

    } else if (selection == 3) {
        // Right triangle area
        cout << "Height of the Right Triangle: ";
        cin >> height;
        cout << "Base of the Right Triangle: ";
        cin >> base;
        area = 0.5f * base * height;

    } else if (selection == 4) {
        // Quit option
        return 0;

    } else {
        // Invalid menu choice
        cout << "You entered an invalid choice. Good bye!\n";
        return 0;
    }

    cout << fixed << showpoint << setprecision(2);
    cout << "Area = " << area << "\n";

    return 0;
}
