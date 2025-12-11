// Gavyn Mathes
// CPSC 1021
// 10/31/2022
// main file for testing if the class Pstring works
// 5 minutes

#include "Pstring.h"
#include <iostream>

int main () {
    std::string testString;
    
    // Prompt user for a string to test
    std::cout << "This is a palindrome-testing program. Enter a string to test: ";
    std::cin >> testString;      // Note: reads a single word (no spaces)
    std::cout << '\n';

    // Wrap the input in a Pstring object
    Pstring pStringTest(testString);

    // Call isPalindrome() to determine if the string is a palindrome
    if (pStringTest.isPalindrome())
        std::cout << testString << " is a palindrome\n";
    else
        std::cout << testString << " is not a palindrome\n";

    return 0;
}
