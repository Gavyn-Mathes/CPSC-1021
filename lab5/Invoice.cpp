// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 10/10/2022
// Desc: CPP File for Invoice
// Time: 20 minutes

#include "Invoice.h"
#include <string>
#include <iostream>

// Constructor: initializes all three fields.
Invoice::Invoice(double p, double d, double s) {
    permitPrice = p;
    discount = d;
    serviceCharge = s;
}

// Sets permit price if non-negative.
bool Invoice::setPermitPrice(double p) {
    if (p < 0) 
        return false;
    permitPrice = p;
    return true;
}

// Sets discount if non-negative.
bool Invoice::setDiscount(double d) {
    if (d < 0) 
        return false;
    discount = d;
    return true;
}

// Sets service charge if non-negative.
bool Invoice::setServiceCharge(double s) {
    if (s < 0) 
        return false;
    serviceCharge = s;
    return true;
}

// Returns permit price.
double Invoice::getPermitPrice() const {
    return permitPrice;
}

// Returns discount.
double Invoice::getDiscount() const {
    return discount;
}

// Returns service charge.
double Invoice::getServiceCharge() const {
    return serviceCharge;
}

// Returns total cost = permitPrice + serviceCharge - discount.
double Invoice::calcTotal() const {
    return getPermitPrice() + getServiceCharge() - getDiscount(); 
}

// Prints invoice with total cost.
void Invoice::printInvoice() {
    std::cout << "The price of your permit is $" << calcTotal() << "\n";
}
