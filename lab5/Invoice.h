// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 10/10/2022
// Desc: Header file for Invoice
// Time: 20 minutes

#ifndef INVOICE_H
#define INVOICE_H

// Invoice class:
// - Stores permit price, discount, and service charge.
// - Can compute final total and print a message.
class Invoice {
    private:
        double permitPrice;
        double discount;
        double serviceCharge;

    public:
        Invoice() = default;
        Invoice(double, double, double);

        // Setters: return true if value is non-negative and stored.
        bool setPermitPrice(double);
        bool setDiscount(double);
        bool setServiceCharge(double);

        // Getters return stored values.
        double getPermitPrice() const;
        double getDiscount() const;
        double getServiceCharge() const;

        // Returns total = permitPrice + serviceCharge - discount.
        double calcTotal() const;

        // Prints a one-line invoice summary.
        void printInvoice();
};

#endif
