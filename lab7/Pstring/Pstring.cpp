// Gavyn Mathes
// CPSC 1021
// 10/31/2022
// Pstring cpp file
// 5 minutes

#include "Pstring.h"

// isPalindrome:
// Checks whether the current string (the std::string base)
// is the same forwards and backwards.
// This version is case-sensitive and does not ignore spaces.
bool Pstring::isPalindrome() const {
    int length = this->length();

    // Compare characters from both ends, moving toward the center.
    // If any mismatch is found, it's not a palindrome.
    for (int i = 0; i < length / 2; i++) {
        if ((*this)[i] != (*this)[length - 1 - i]) {
            return false;
        }
    }

    // If we made it through the loop, all mirrored characters matched.
    return true;
}
