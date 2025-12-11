// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 10/10/2022
// Desc: Header file for Electric Cars
// Time: 20

#ifndef ELECTRIC_H
#define ELECTRIC_H

#include <string>

// Electric class:
// - Represents an electric car with make, model, year (as string),
//   charger type, and seat count.
// - Provides validated setters and const getters.
class Electric
{
    private:
        std::string make;
        std::string model;
        std::string year;
        std::string chargerType; 
        int seats;

    public:
        Electric() = default;

        // Constructor with all members.
        Electric(std::string, std::string, std::string, std::string, int);

        // Setters return true if input is valid and value is stored.
        bool setMake(std::string);
        bool setModel(std::string);
        bool setYear(std::string);
        bool setChargerType(std::string);
        bool setSeats(int);

        // Getters return current stored values.
        std::string getMake() const;
        std::string getModel() const;
        std::string getYear() const;
        std::string getChargerType() const;
        int getSeats() const;
};

#endif
