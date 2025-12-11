//This is the class definition file for the 'Truck' class
//Author: Ethan Glover
#include "Truck.h"

// Main constructor, initializes all member vars to arguments
// and checks for empty/invalid inputs, replacing with defaults.
Truck :: Truck(string ma, string mo, int y, int numD, string tT) {
    make = ma;
    model = mo;
    year = y;
    numDoors = numD;
    truckType = tT;

    if (ma == "") {
        make = "Ford";
    }
    if (mo == "") {
        model = "F150";
    }
    if (y < 1908 || y > 2024) {
        year = 1975;
    }
    if (numD != 2 && numD != 4) {
        numDoors = 2;
    }
    if (tT == "") {
        truckType = "Pickup";
    }
}

// Setter function definitions

// Sets make if non-empty.
bool Truck :: setMake(string ma) {
    if (ma == "") 
        return false;
    make = ma;
    return true;
}

// Sets model if non-empty.
bool Truck :: setModel(string mo) {
    if (mo == "") 
        return false;
    model = mo;
    return true;
}

// Sets year if > 1907. Returns true on success.
bool Truck :: setYear(int y) {
    if (y <= 1907)
        return false;
    year = y;
    return true;
}

// Sets numDoors if > 0. Returns true on success.
bool Truck :: setNumDoors(int numD) {
    if (numD <= 0) 
        return false;
    numDoors = numD;
    return true;
}

// Sets truck type if non-empty.
bool Truck :: setTruckType(string tT) {
    if (tT == "")
        return false;
    truckType = tT;
    return true;
}

// Getter function definitions
string Truck :: getMake() {
    return make;
}
string Truck :: getModel() {
    return model;
}
int Truck :: getYear() {
    return year;
}
int Truck :: getNumDoors() {
    return numDoors;
}
string Truck :: getTruckType() {
    return truckType;
}
