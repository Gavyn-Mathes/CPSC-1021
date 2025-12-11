/*
	Motorcycle Class
*/

#ifndef MOTORCYCLE
#define MOTORCYCLE

#include <iostream>
using namespace std;

// Motorcycle class:
// - Represents a motorcycle with make, model, year, family, and engine.
// - Provides simple setters/getters.
class Motorcycle
{
private:
	// Basic Vehicle Variables
	string make{ "n/a" };
	string model{ "n/a" };
	int year {0};

	// Unique Variables
	string family{ "n/a" };
	string engine{"n/a"};

public:
	// Getter Functions
	string getMake();
	string getModel();
	int getYear();
	string getFamily();
	string getEngine();

	// Setter Functions
	bool setMake(string mk);
	bool setModel(string md);
	bool setYear(int y);
	bool setFamily(string f);
	bool setEngine(string e);

	// Constructors
	Motorcycle() = default;
	Motorcycle(string mk, string md, int y, string f, string e)
		: make(mk), model(md), year(y), family(f), engine(e) {};
};

#endif
