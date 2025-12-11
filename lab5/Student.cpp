// My Name: Troy Butler
// My Class: CPSC 1021
// Date: 04 October 2022
// Desc: This program is the implementation file for the Student class
// Time: Approximately 10 minutes

#include <string>
#include "Student.h"
using namespace std;

// Sets name if non-empty. Returns true on success.
bool Student::setName(string n) {
    if (n == "") {
        return false;
    }
    else {
        name = n;
        return true;
    }
}

// Sets address if non-empty. Returns true on success.
bool Student::setAddress(string a) {
    if (a == "") {
        return false;
    }
    else {
        address = a;
        return true;
    }
}

// Sets email if non-empty. Returns true on success.
bool Student::setEmail(string e) {
    if (e == "") {
        return false;
    }
    else {
        email = e;
        return true;
    }
}

// Sets student ID if non-empty. Returns true on success.
bool Student::setStudentID(string s) {
    if (s == "") {
        return false;
    }
    else {
        studentID = s;
        return true;
    }
}

// Sets major if non-empty. Returns true on success.
bool Student::setMajor(string m) {
    if (m == "") {
        return false;
    }
    else {
        major = m;
        return true;
    }
}

// Getters: return stored values.
string Student::getName() {
    return name;
}

string Student::getAddress() {
    return address;
}

string Student::getEmail() {
    return email;
}

string Student::getStudentID() {
    return studentID;
}

string Student::getMajor() {
    return major;
}
