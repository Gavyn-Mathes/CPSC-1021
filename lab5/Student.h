// My Name: Troy Butler
// My Class: CPSC 1021
// Date: 04 October 2022
// Desc: This program is the header file for the Student class
// Time: Approximately 3 minutes

#ifndef STUDENT_H
#define STUDENT_H
#include <string>

// Student class:
// - Represents a student with name, address, email, ID, and major.
class Student {
    private:
        std::string name {""};
        std::string address {""};
        std::string email {""};
        std::string studentID {""};
        std::string major {""};
    
    public:
        Student() = default;

        // Setters with non-empty validation.
        bool setName(std::string n);
        bool setAddress(std::string a);
        bool setEmail(std::string e);
        bool setStudentID(std::string s);
        bool setMajor(std::string m);

        // Getters return stored values.
        std::string getName();
        std::string getAddress();
        std::string getEmail();
        std::string getStudentID();
        std::string getMajor();
};

#endif
