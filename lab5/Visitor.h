//This is the header file for the 'Visitor' class
//Author: Ethan Glover

#ifndef VISITOR_H
#define VISITOR_H

#include <string>
using namespace std;

// Visitor class:
// - Represents a visitor with name, address, email, visit length,
//   and whether the visit is scheduled.
class Visitor {
    private:
        string name;
        string address;
        string email;
        int visitLength;
        bool visitScheduled;

    public:
        // Constructors
        Visitor() = default;
        Visitor(string n, string a, string e, int vL, bool vS);

        // Setter functions (no validation in these).
        bool setName(string n);
        bool setAddress(string a);
        bool setEmail(string e);
        bool setVisitLength(int vL);
        bool setVisitScheduled(bool vS);

        // Getter functions return stored values.
        string getName();
        string getAddress();
        string getEmail();
        int getVisitLength();
        bool getVisitScheduled();
};

#endif
