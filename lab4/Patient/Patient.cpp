// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 09/26/2022
// Desc: Patient Class logic for lab4
// Time: 20 minutes

#include "Patient.h"

// Returns true if int input is non-negative, false otherwise.
bool Patient::validateInput(int input) {
    if (input < 0) 
        return false;
    return true;
}

// Returns true if double input is non-negative, false otherwise.
bool Patient::validateInput(double input) {
    if (input < 0)
        return false;
    return true;
}

// Sets days if d is non-negative.
// If d < 0, days is left unchanged.
void Patient::setDays(int d) {
    if (validateInput(d))
        days = d;
}

// Sets daily rate if r is non-negative.
// If r < 0, rate is left unchanged.
void Patient::setRate(double r) {
    if (validateInput(r))
        rate = r;
}

// Sets services charge if s is non-negative.
// If s < 0, services is left unchanged.
void Patient::setServices(double s) {
    if (validateInput(s))
        services = s;
}

// Sets medication charge if m is non-negative.
// If m < 0, medication is left unchanged.
void Patient::setMedication(double m) {
    if (validateInput(m)) 
        medication = m;
}

// Sets the patient type (e.g., 'I' or 'O').
void Patient::setPatientType(char p) {
    patientType = p;
}

// Returns number of days in hospital.
int Patient::getDays() {
    return days;
}

// Returns daily room rate.
double Patient::getRate() {
    return rate;
}

// Returns service charges.
double Patient::getServices() {
    return services;
}

// Returns medication charges.
double Patient::getMedication() {
    return medication;
}

// Returns patient type ('I' or 'O').
char Patient::getPatientType() {
    return patientType;
}

// Calculates and returns total charges:
// - If in-patient: days * rate + services + medication
// - If out-patient: services + medication
double Patient::calcTotalCharges() {
    if (getPatientType() == 'I') 
        return (getDays() * getRate()) + getServices() + getMedication();

    // Out-patient or any other type:
    return getServices() + getMedication();
}
