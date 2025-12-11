// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 10/10/2022
// Desc: Implementation file for Service Customers
// Time: 20 minutes

#include "Service.h"
#include <iostream>
#include <string>

using namespace std;

// Constructor: initializes all fields from arguments.
Service::Service(string n,string a,string e,string c,bool l) {
    name = n;
    address = a;
    email = e;
    affiliatedCompany = c;
    companyLicense = l;
}

// Sets name if non-empty. Returns true on success.
bool Service::setName(string n) {
    if (n == "")
        return false;
    name = n;
    return true;
}

// Sets address if non-empty. Returns true on success.
bool Service::setAddress(string a) {
    if (a == "")
        return false;
    address = a;
    return true;
}

// Sets email if non-empty. Returns true on success.
bool Service::setEmail(string e) {
    if (e == "")
        return false;
    email = e;
    return true;
}

// Sets affiliated company if non-empty. Returns true on success.
bool Service::setAffiliatedCompany(string c) {
    if (c == "")
        return false;
    affiliatedCompany = c;
    return true;
}

// Sets companyLicense based on "yes" or "no" (lowercase).
// Returns true on valid input, false otherwise.
bool Service::setCompanyLicense(string l) {
    if ((l.compare("yes") == 0)){
        companyLicense = true;
        return true;
    } else if (l.compare("no") == 0) {
        companyLicense = false;
        return true;
    }
    return false;
}

// Getters: return stored values.
string Service::getName() const {
    return name;
}

string Service::getAddress() const {
    return address;
}

string Service::getEmail() const {
    return email;
}

string Service::getAffiliatedCompany() const {
    return affiliatedCompany;
}

bool Service::getCompanyLicense() const {
    return companyLicense;
}
