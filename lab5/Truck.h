//This is the header file for the 'Truck' class
//Author: Ethan Glover

#ifndef TRUCK_H
#define TRUCK_H

#include <string>
using namespace std;

// Truck class:
// - Represents a truck with make, model, year, number of doors, and type.
class Truck {
    private:
        string make;
        string model;
        int year;
        int numDoors;
        string truckType;

    public:
        // Constructors
        Truck() = default;
        Truck(string ma, string mo, int y, int numD, string tT);

        // Setter functions with basic validation.
        bool setMake(string ma);
        bool setModel(string mo);
        bool setYear(int y);
        bool setNumDoors(int numD);
        bool setTruckType(string tT);

        // Getter functions return stored values.
        string getMake();
        string getModel();
        int getYear();
        int getNumDoors();
        string getTruckType();
};

#endif
