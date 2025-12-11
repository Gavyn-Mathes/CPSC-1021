// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 10/12/2022
// Desc: CPP file for Electric car implementation
// Time: 20 minutes

#include "Electric.h"
#include <string>
#include <iostream>

// Constructor: initializes all fields from arguments.
Electric::Electric(std::string m, std::string o, std::string y, std::string c, int s) {
    make = m;
    model = o;
    year = y;
    chargerType = c;
    seats = s;
}

// Sets make if non-empty. Returns true on success.
bool Electric::setMake(std::string m) {
    if (m == "") 
        return false;
    make = m;
    return true;
}

// Sets model if non-empty. Returns true on success.
bool Electric::setModel(std::string o) {
    if (o == "")
        return false;
    model = o;
    return true;
}

// Sets year if non-empty. Returns true on success.
bool Electric::setYear(std::string y) {
    if (y == "") 
        return false;
    year = y;
    return true;
}

// Sets charger type if non-empty. Returns true on success.
bool Electric::setChargerType(std::string c) {
    if (c == "")
        return false;
    chargerType = c;
    return true;
}

// Sets seats if > 0. Returns true on success.
bool Electric::setSeats(int s) {
    if (s <= 0)
        return false;
    seats = s;
    return true;
}

// Returns make.
std::string Electric::getMake() const {
    return make;
}

// Returns model.
std::string Electric::getModel() const {
    return model;
}

// Returns year.
std::string Electric::getYear() const {
    return year;
}

// Returns charger type.
std::string Electric::getChargerType() const {
    return chargerType;
}

// Returns number of seats.
int Electric::getSeats() const {
    return seats;
}
