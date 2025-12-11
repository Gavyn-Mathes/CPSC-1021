// Gavyn Mathes
// CPSC 1021
// 10/31/2022
// Pstring header file
// 5 minutes

#ifndef P_STRING
#define P_STRING

#include <string>

// Pstring class:
// - Publicly inherits from std::string
// - Adds an isPalindrome() method to test if the string
//   reads the same forwards and backwards.
class Pstring : public std::string {
public:
    Pstring() = default;

    // Constructor that initializes the base std::string with tempS
    Pstring(const std::string &tempS) : std::string(tempS) {}

    // Returns true if the string is a palindrome (exact match, case-sensitive).
    bool isPalindrome() const;
};

#endif
