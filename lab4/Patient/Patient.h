// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 09/26/2022
// Desc: Patient header file for lab4
// Time: 20 minutes

#ifndef PATIENT_H
#define PATIENT_H

// Patient class:
// - Stores patient type (in-patient or out-patient)
// - Stores days in hospital, daily rate, service charges, medication charges
// - Validates inputs (must be non-negative)
// - Can calculate total hospital charges
class Patient {
    private:
        char patientType {'I'};     // 'I' for in-patient, 'O' for out-patient
        int days {0};               // number of days in hospital
        double rate {0.0};          // daily room rate
        double services {0.0};      // lab and other service charges
        double medication {0.0};    // medication charges

        // Returns true if the int input is non-negative.
        bool validateInput(int input);

        // Returns true if the double input is non-negative.
        bool validateInput(double input);

    public: 
        Patient() = default;

        // Full constructor for in-patient:
        // p = patientType, d = days, r = rate, s = services, m = medication
        Patient(char p, int d, double r, double s, double m)
            : patientType{p}, days{d}, rate{r}, services{s}, medication{m} {};

        // Constructor for out-patient:
        // p = patientType, s = services, m = medication
        Patient(char p, double s, double m)
            : patientType{p}, services{s}, medication{m} {};

        // Setters (only update member if input is non-negative).
        void setDays(int d);
        void setRate(double r);
        void setServices(double s);
        void setMedication(double m);

        // Sets the patient type to 'I' or 'O' (no validation here).
        void setPatientType(char p);

        // Getters for each member variable.
        int getDays();
        double getRate();
        double getServices();
        double getMedication();
        char getPatientType();

        // Calculates total charges:
        // If in-patient: days * rate + services + medication
        // If out-patient: services + medication
        double calcTotalCharges();
};

#endif
