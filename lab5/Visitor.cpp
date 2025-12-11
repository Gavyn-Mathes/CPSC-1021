//This is the class definition file for the 'Visitor' class
//Author: Ethan Glover
#include "Visitor.h"

// Main constructor, initializes all member vars to arguments
// and checks for empty/invalid inputs, replacing with defaults.
Visitor :: Visitor(string n, string a, string e, int vL, bool vS) {
    name = n;
    address = a;
    email = e;
    visitLength = vL;
    visitScheduled = vS;

    if (n == "") {
        name = "John Doe";
    }
    if (a == "") {
        address = "123 Rue Woods Dr.";
    }
    if (e == "") {
        email = "blank@gmail.com";
    }
    if (vL <= 0) {
        visitLength = 1;
    }
}

// Setter function definitions
bool Visitor :: setName(string n) {
    name = n;
    return true;
}
bool Visitor :: setAddress(string a) {
    address = a;
    return true;
}
bool Visitor :: setEmail(string e) {
    email = e;
    return true;
}
bool Visitor :: setVisitLength(int vL) {
    visitLength = vL;
    return true;
}
bool Visitor :: setVisitScheduled(bool vS) {
    visitScheduled = vS;
    return true;
}

// Getter function definitions
string Visitor :: getName() {
    return name;
}
string Visitor :: getAddress() {
    return address;
}
string Visitor :: getEmail() {
    return email;
}
int Visitor :: getVisitLength() {
    return visitLength;
}
bool Visitor :: getVisitScheduled() {
    return visitScheduled;
}
