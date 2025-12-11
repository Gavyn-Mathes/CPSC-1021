#include "Motorcycle.h"

// Getter Functions: return stored values.
string Motorcycle::getMake() { return make; }
string Motorcycle::getModel() { return model; }
int Motorcycle::getYear() { return year; }
string Motorcycle::getFamily() { return family; }
string Motorcycle::getEngine() { return engine; }

// Setter Functions

// Sets make (no validation). Always returns true.
bool Motorcycle::setMake(string mk)
{
	make = mk;
	return true;
}

// Sets model (no validation). Always returns true.
bool Motorcycle::setModel(string md)
{
	model = md;
	return true;
}

// Sets year if non-negative. Returns true on success.
bool Motorcycle::setYear(int y)
{
	if (y < 0)
	{
		return false;
	}

	year = y;
	return true;
}

// Sets family (no validation). Always returns true.
bool Motorcycle::setFamily(string f)
{
	family = f;
	return true;
}

// Sets engine (no validation). Always returns true.
bool Motorcycle::setEngine(string e)
{
	engine = e;
	return true;
}
