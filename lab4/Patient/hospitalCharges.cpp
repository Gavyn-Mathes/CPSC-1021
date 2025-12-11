// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 9/28/2022
// Desc: Calculate a patient's hospital bill
// Time: 

#include <iostream>
#include <iomanip>
#include "Patient.h"

using namespace std;

// Reads patient info (type, days, rate, services, medication)
// and uses the Patient class to calculate and print total charges.
int main() {
	Patient patient;           // default patient object
	char patientType = '0';    // 'I' for in-patient, 'O' for out-patient
	int days = 0;              // number of hospital days (in-patient only)
	double rate = 0.0;         // daily room rate        (in-patient only)
	double services = 0.0;     // lab + other services
	double medication = 0.0;   // medication charges

	cout << "This program will calculate a patient's hospital charges.\n";
	
	// Get valid patient type ('I' or 'O').
	do {
		cout << "Enter I for in-patient or O for out-patient: \n";
		cin >> patientType;
		patient.setPatientType(patientType);
	} while (patient.getPatientType() != 'I' && patient.getPatientType() != 'O');

	// If in-patient, read days and daily rate.
	if (patient.getPatientType() == 'I') {
		cout << "Number of days in the hospital: ";
		cin >> days;
		patient.setDays(days);   // negative values are ignored internally

		cout << "Daily room rate ($): ";
		cin >> rate;
		patient.setRate(rate);   // negative values are ignored internally
	}

	// Lab / service charges (non-negative expected).
	cout << "Lab fees and other service and charges ($): ";
	cin >> services;
	patient.setServices(services);   // negative values are ignored internally

	// Medication charges (non-negative expected).
	cout << "Medication charges ($): ";
	cin >> medication;
	patient.setMedication(medication); // negative values are ignored internally
	
	cout << "Your total hospital bill is $"
	     << fixed << showpoint << setprecision(2)
		 << patient.calcTotalCharges() << "\n";
	
	return 0;
}
