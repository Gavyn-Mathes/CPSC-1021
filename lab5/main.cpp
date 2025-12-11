// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 10/10/2022
// Desc: Main file for Lab 5. Collects vehicle and permit info,
//       computes permit price with discounts/service charges, and prints invoice.
// Time: 20 minutes

#include <iostream>
#include <iomanip>
#include <string>

#include "Car.h"
#include "Electric.h"
#include "Employee.h"
#include "Invoice.h"
#include "Motorcycle.h"
#include "Service.h"
#include "Student.h"
#include "Truck.h"
#include "Visitor.h"

using namespace std;

int main () {
    int carType;       // 1 = Car, 2 = Electric, 3 = Motorcycle, 4 = Truck
    int permitType;    // 1 = Employee, 2 = Service, 3 = Student, 4 = Visitor
    bool checker;      // used to check if setters return true (valid input)

    int permitCharge = 0;   // base permit cost (depends on vehicle + permit)
    int discount = 0;       // discount amount to subtract from total
    int serviceCharge = 0;  // extra service fee to add to total

    // -------------------------
    // Get vehicle (carType)
    // -------------------------
    do {
        cout << "What type of car do you have?\n";
        cout << "1 - Car\n";
        cout << "2 - Electric\n";
        cout << "3 - Motorcycle\n";
        cout << "4 - Truck\n";
        cin >> carType;
    } while (carType != 1 && carType != 2 && carType != 3 && carType != 4);

    // -------------------------
    // Get permit holder type
    // -------------------------
    do {
        cout << "What type of permit holder do you have?\n";
        cout << "1 - Employee\n";
        cout << "2 - Service\n";
        cout << "3 - Student\n";
        cout << "4 - Visitor\n";
        cin >> permitType;
    } while (permitType != 1 && permitType != 2 && permitType != 3 && permitType != 4);
    
    // ==============================================================
    // VEHICLE SECTION: build the correct vehicle object and
    //                  adjust permitCharge / discount / serviceCharge
    // ==============================================================

    // -------------------------
    // 1) Standard Car
    // -------------------------
    if (carType == 1) {
        Car car;

        // Make
        string inputQ1;
        do {
            checker = true;
            cout << "What is the make of your car?\n";
            cin >> inputQ1;
            checker = car.setMake(inputQ1);
        } while (checker == false);

        // Model
        string inputQ2;
        do {
            checker = true;
            cout << "What is the model of your car?\n";
            cin >> inputQ2;
            checker = car.setModel(inputQ2);
        } while (checker == false);

        // Year
        int inputQ3;
        do {
            checker = true;
            cout << "What is the year of your car?\n";
            cin >> inputQ3;
            checker = car.setYear(inputQ3);
        } while (checker == false);

        // Color
        string inputQ4;
        do {
            checker = true;
            cout << "What is the color of your car?\n";
            cin >> inputQ4;
            checker = car.setColor(inputQ4);
        } while (checker == false);

        // VIN
        string inputQ5;
        do {
            checker = true;
            cout << "What is the vehicle number of your car?\n";
            cin >> inputQ5;
            checker = car.setVin(inputQ5);
        } while (checker == false);

        // Adjust discount / service charge based on color/make
        if (car.getColor().compare("Red") == 0) {
            serviceCharge = 20;
        } else if (car.getColor().compare("Orange") == 0) {
            discount = 20;
        } else if (car.getMake().compare("Jeep") == 0) {
            discount = 30;
        }

        // Base permit charge for cars
        permitCharge = 100;

    // -------------------------
    // 2) Electric Car
    // -------------------------
    } else if (carType == 2) {
        Electric electric;

        // Make
        string inputQ1;
        do {
            checker = true;
            cout << "What is the make of your electric car?\n";
            cin >> inputQ1;
            checker = electric.setMake(inputQ1);
        } while (checker == false);

        // Model
        string inputQ2;
        do {
            checker = true;
            cout << "What is the model of your electric car?\n";
            cin >> inputQ2;
            checker = electric.setModel(inputQ2);
        } while (checker == false);

        // Year (stored as string in Electric)
        string inputQ3;
        do {
            checker = true;
            cout << "What is the year of your electric car?\n";
            cin >> inputQ3;
            checker = electric.setYear(inputQ3);
        } while (checker == false);

        // Charger type
        string inputQ4;
        do {
            checker = true;
            cout << "What is the charger type of your electric car?\n";
            cin >> inputQ4;
            checker = electric.setChargerType(inputQ4);
        } while (checker == false);

        // Seats
        int inputQ5;
        do {
            checker = true;
            cout << "How many seats are in your electric car?\n";
            cin >> inputQ5;
            checker = electric.setSeats(inputQ5);
        } while (checker == false);

        // Adjust discount / service charge based on seat count
        if (electric.getSeats() > 5) {
            discount = 20;
        } else if (electric.getSeats() <= 2) {
            serviceCharge = 50;
        }

        // Base permit charge for electric cars
        permitCharge = 80;

    // -------------------------
    // 3) Motorcycle
    // -------------------------
    } else if (carType == 3) {
        Motorcycle motorcycle;

        // Make
        string inputQ1;
        do {
            checker = true;
            cout << "What is the make of your motorcycle?\n";
            cin >> inputQ1;
            checker = motorcycle.setMake(inputQ1);
        } while (checker == false);

        // Model
        string inputQ2;
        do {
            checker = true;
            cout << "What is the model of your motorcycle?\n";
            cin >> inputQ2;
            checker = motorcycle.setModel(inputQ2);
        } while (checker == false);

        // Year
        int inputQ3;
        do {
            checker = true;
            cout << "What is the year of your motorcycle?\n";
            cin >> inputQ3;
            checker = motorcycle.setYear(inputQ3);
        } while (checker == false);

        // Family
        string inputQ4;
        do {
            checker = true;
            cout << "What is the family of your motorcycle?\n";
            cin >> inputQ4;
            checker = motorcycle.setFamily(inputQ4);
        } while (checker == false);

        // Engine
        string inputQ5;
        do {
            checker = true;
            cout << "What is the engine of your motorcycle?\n";
            cin >> inputQ5;
            checker = motorcycle.setEngine(inputQ5);
        } while (checker == false);

        // Base permit charge for motorcycle
        permitCharge = 50;

    // -------------------------
    // 4) Truck (else case)
    // -------------------------
    } else {
        Truck truck;

        // Make
        string inputQ1;
        do {
            checker = true;
            cout << "What is the make of your truck?\n";
            cin >> inputQ1;
            checker = truck.setMake(inputQ1);
        } while (checker == false);

        // Model
        string inputQ2;
        do {
            checker = true;
            cout << "What is the model of your truck?\n";
            cin >> inputQ2;
            checker = truck.setModel(inputQ2);
        } while (checker == false);

        // Year
        int inputQ3;
        do {
            checker = true;
            cout << "What is the year of your truck?\n";
            cin >> inputQ3;
            checker = truck.setYear(inputQ3);
        } while (checker == false);

        // Number of doors
        int inputQ4;
        do {
            checker = true;
            cout << "How many doors are on your truck?\n";
            cin >> inputQ4;
            checker = truck.setNumDoors(inputQ4);
        } while (checker == false);

        // Truck type
        string inputQ5;
        do {
            checker = true;
            cout << "What type of truck do you have?\n";
            cin >> inputQ5;
            checker = truck.setTruckType(inputQ5);
        } while (checker == false);

        // Adjust discount / service charge for specific truck types/makes
        if (truck.getTruckType().compare("Sport") == 0) {
            serviceCharge = 30;
        } else if (truck.getMake().compare("Ram") == 0) {
            discount = 20;
        }

        // Base permit charge for trucks
        permitCharge = 120;
    }

    // ==============================================================
    // PERMIT HOLDER SECTION: Employee, Service, Student, or Visitor
    // ==============================================================

    // -------------------------
    // 1) Employee
    // -------------------------
    if (permitType == 1) {
        Employee employee;

        // Name
        string inputQ1;
        do {
            checker = true;
            cout << "What is your name?\n";
            cin >> inputQ1;
            checker = employee.setName(inputQ1);
        } while (checker == false);

        // Address
        string inputQ2;
        do {
            checker = true;
            cout << "What is your address?\n";
            cin >> inputQ2;
            checker = employee.setAddress(inputQ2);
        } while (checker == false);

        // Email
        string inputQ3;
        do {
            checker = true;
            cout << "What is your email address?\n";
            cin >> inputQ3;
            checker = employee.setEmail(inputQ3);
        } while (checker == false);

        // Field
        string inputQ4;
        do {
            checker = true;
            cout << "What is your field as an employee?\n";
            cin >> inputQ4;
            checker = employee.setField(inputQ4);
        } while (checker == false);

        // Employment time
        int inputQ5;
        do {
            checker = true;
            cout << "What is your employee time?\n";
            cin >> inputQ5;
            checker = employee.setEmploymentTime(inputQ5);
        } while (checker == false);

        // Adjust discount based on field
        if (employee.getField().compare("Professor") == 0) {
            discount = discount + 10;
        } else if (employee.getField().compare("Cook") == 0) {
            discount = discount + 50;
        }

        // Employee permit surcharge
        permitCharge = permitCharge + 60;

    // -------------------------
    // 2) Service
    // -------------------------
    } else if (permitType == 2) {
        Service service;

        // Name
        string inputQ1;
        do {
            checker = true;
            cout << "What is your name?\n";
            cin >> inputQ1;
            checker = service.setName(inputQ1);
        } while (checker == false);

        // Address
        string inputQ2;
        do {
            checker = true;
            cout << "What is your address?\n";
            cin >> inputQ2;
            checker = service.setAddress(inputQ2);
        } while (checker == false);

        // Email
        string inputQ3;
        do {
            checker = true;
            cout << "What is your email address?\n";
            cin >> inputQ3;
            checker = service.setEmail(inputQ3);
        } while (checker == false);

        // Affiliated company
        string inputQ4;
        do {
            checker = true;
            cout << "What is your affiliated company?\n";
            cin >> inputQ4;
            checker = service.setAffiliatedCompany(inputQ4);
        } while (checker == false);

        // Company license (expects "yes" or "no")
        string inputQ5;
        do {
            checker = true;
            cout << "Does your company have a license with the school? (yes/no)\n";
            cin >> inputQ5;
            checker = service.setCompanyLicense(inputQ5);
        } while (checker == false);

        // If company is licensed, extra discount
        if (service.getCompanyLicense() == true) {
            discount = discount + 35;
        }

        // Service permit surcharge
        permitCharge = permitCharge + 70;

    // -------------------------
    // 3) Student
    // -------------------------
    } else if (permitType == 3) {
        Student student;

        // Name
        string inputQ1;
        do {
            checker = true;
            cout << "What is your name?\n";
            cin >> inputQ1;
            checker = student.setName(inputQ1);
        } while (checker == false);

        // Address
        string inputQ2;
        do {
            checker = true;
            cout << "What is your address?\n";
            cin >> inputQ2;
            checker = student.setAddress(inputQ2);
        } while (checker == false);

        // Email
        string inputQ3;
        do {
            checker = true;
            cout << "What is your email address?\n";
            cin >> inputQ3;
            checker = student.setEmail(inputQ3);
        } while (checker == false);

        // Student ID
        string inputQ4;
        do {
            checker = true;
            cout << "What is your student ID?\n";
            cin >> inputQ4;
            checker = student.setStudentID(inputQ4);
        } while (checker == false);

        // Major
        string inputQ5;
        do {
            checker = true;
            cout << "What is your major?\n";
            cin >> inputQ5;
            checker = student.setMajor(inputQ5);
        } while (checker == false);
        
        // Student permit surcharge
        permitCharge = permitCharge + 70;      

    // -------------------------
    // 4) Visitor (else case)
    // -------------------------
    } else {
        Visitor visitor;

        // Name
        string inputQ1;
        do {
            checker = true;
            cout << "What is your name?\n";
            cin >> inputQ1;
            checker = visitor.setName(inputQ1);
        } while (checker == false);

        // Address
        string inputQ2;
        do {
            checker = true;
            cout << "What is your address?\n";
            cin >> inputQ2;
            checker = visitor.setAddress(inputQ2);
        } while (checker == false);

        // Email
        string inputQ3;
        do {
            checker = true;
            cout << "What is your email address?\n";
            cin >> inputQ3;
            checker = visitor.setEmail(inputQ3);
        } while (checker == false);

        // Visit length
        int inputQ4;
        do {
            checker = true;
            cout << "How long are you staying?\n";
            cin >> inputQ4;
            checker = visitor.setVisitLength(inputQ4);
        } while (checker == false);

        // Visit scheduled? (1 = No, 2 = Yes)
        int inputQ5;
        bool inputB;
        do {
            checker = true;
            cout << "Is your visit scheduled?\n";
            cout << "1 - No\n";
            cout << "2 - Yes\n";
            cin >> inputQ5;

            if (inputQ5 == 1) 
                inputB = false;
            else   
                inputB = true;

            checker = visitor.setVisitScheduled(inputB);
        } while (checker == false);
    }

    // ==============================================================
    // INVOICE: build Invoice from permitCharge, discount, serviceCharge
    // ==============================================================

    Invoice invoice(permitCharge, discount, serviceCharge);
    invoice.printInvoice();

    return 0;
}
