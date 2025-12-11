// My Name: Troy Butler
// My Class: CPSC 1021
// Date: 04 October 2022
// Desc: This program is the implementation file for the Car class
// Time: Approximately 10 minutes

#include <string>
#include "Car.h"
using namespace std;

// Sets make if non-empty. Returns true on success, false on empty string.
bool Car::setMake(string m) {
    if (m == "") {
        return false;
    } else {
        make = m;
        return true;
    }    
}

// Sets model if non-empty. Returns true on success, false on empty string.
bool Car::setModel(string o) {
    if (o == "") {
        return false;
    } else {
        model = o;
        return true;
    }
}

// Sets year if >= 1900. Returns true on success.
bool Car::setYear(int y) {
    if (y < 1900) {
        return false;
    } else {
        year = y;
        return true;
    }
}

// Sets color if non-empty. Returns true on success, false on empty string.
bool Car::setColor(string c) {
    if (c == "") {
        return false;
    } else {
        color = c;
        return true;
    }
}

// Sets VIN if non-empty. Returns true on success, false on empty string.
bool Car::setVin(string v) {
    if (v == "") {
        return false;
    } else {
        vin = v;
        return true;
    }
}

// Returns make.
string Car::getMake() {
    return make;
}

// Returns model.
string Car::getModel() {
    return model;
}

// Returns year.
int Car::getYear() {
    return year;
}

// Returns color.
string Car::getColor() {
    return color;
}

// Returns VIN.
string Car::getVin() {
    return vin;
}
