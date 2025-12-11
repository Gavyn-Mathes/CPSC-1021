// Gavyn Mathes
// CPSC 1021
// 10/17/2022
// Header file for Date.cpp
// 10 minutes

#ifndef DATE_H
#define DATE_H

#include <string>
#include <sstream>
#include <iostream>
#include <iomanip>

// Date class:
// - Stores a month, day, and year as integers.
// - Can format itself as "MonthName   DD YYYY" using print().
// - Provides a static compare function for sorting Date objects.
class Date
{
private:
    int month{01};   // month (1–12). 01 is just 1 in C++
    int day{01};     // day (1–31)
    int year{1900};  // year (default 1900)

public:
    Date() = default;

    // Constructor to initialize all three fields.
    Date(int m, int d, int y) : month{m}, day{d}, year{y} {};

    ~Date() {};

    // Static array of month names, indexed by month-1.
    static const std::string MONTHS[12];

    // Getters return month, day, year.
    int getMonth() const;
    int getDay() const;
    int getYear() const;

    // Setters assign month, day, year (no validation here).
    void setMonth(int m);
    void setDay(int d);
    void setYear(int y);

    // Builds and returns a formatted date string like:
    // "October   17 1900"
    std::string print();

    // Comparison function for sorting:
    // Returns true if d1 comes strictly before d2 (chronologically).
    static bool compare(const Date &d1, const Date &d2);
};

#endif
