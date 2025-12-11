// My Name: Troy Butler
// My Class: CPSC 1021
// Date: 04 October 2022
// Desc: This program is the header file for the Car class
// Time: Approximately 3 minutes

#ifndef CAR_H
#define CAR_H
#include <string>

// Car class:
// - Represents a standard car with make, model, year, color, and VIN.
// - Provides setters that validate basic input and getters to access data.
class Car {
    private:
        std::string make {""};
        std::string model {""};
        int year {0};
        std::string color {""};
        std::string vin {""};
    
    public:
        Car() = default;

        // Sets make if non-empty. Returns true on success.
        bool setMake(std::string m);

        // Sets model if non-empty. Returns true on success.
        bool setModel(std::string o);

        // Sets year if >= 1900. Returns true on success.
        bool setYear(int y);

        // Sets color if non-empty. Returns true on success.
        bool setColor(std::string c);

        // Sets VIN if non-empty. Returns true on success.
        bool setVin(std::string v);

        // Getters: return stored values.
        std::string getMake();
        std::string getModel();
        int getYear();
        std::string getColor();
        std::string getVin();
};

#endif
