// Gavyn Mathes
// CPSC 1021
// 10/17/2022
// CPP File for Date
// 40 minutes

#include "Date.h"

// Static month names for printing.
const std::string Date::MONTHS[12] = {
    "January", "February", "March",    "April",
    "May",     "June",     "July",     "August",
    "September","October", "November", "December"
};

// Returns month as an integer (1–12).
int Date::getMonth() const {
    return month;
}

// Returns day as an integer.
int Date::getDay() const {
    return day;
}

// Returns year as an integer.
int Date::getYear() const {
    return year;
}

// Sets month (no validation).
void Date::setMonth(int m) {
    month = m;
}

// Sets day (no validation).
void Date::setDay(int d) {
    day = d;
}

// Sets year (no validation).
void Date::setYear(int y) {
    year = y;
}

// Returns a formatted string version of the date.
// Format: "<MonthName><spaces><day><spaces><year>"
// Uses setw and left alignment for nice columns.
std::string Date::print() {
    std::stringstream date;
    // Month name, left-justified in width 10
    date << std::left << std::setw(10) << Date::MONTHS[getMonth() - 1];
    // Day, left-justified in width 3
    date << std::left << std::setw(3) << getDay();
    // Year, left-justified in width 5
    date << std::left << std::setw(5) << getYear();

    return date.str();
}

// compare(d1, d2):
// Returns true if d1 is strictly before d2 (earlier date).
// Ordering: first by year, then month, then day.
bool Date::compare(const Date &d1, const Date &d2) {
    // First compare years
    if (d1.getYear() < d2.getYear())
        return true;

    // If same year, compare months
    else if (d1.getYear() == d2.getYear() &&
             d1.getMonth() < d2.getMonth())
        return true;

    // If same year and month, compare days
    else if (d1.getYear() == d2.getYear() &&
             d1.getMonth() == d2.getMonth() &&
             d1.getDay() < d2.getDay())
        return true;

    // Otherwise, d1 is not before d2
    return false;
}
