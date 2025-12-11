#include "Employee.h"

// Getter Functions: return stored values.
string Employee::getName() { return name; }
string Employee::getAddress() { return address; }
string Employee::getEmail() { return email; }
string Employee::getField() { return field; }
int Employee::getEmploymentTime() { return employmentTime; }

// Setter Functions

// Sets name (no validation). Always returns true.
bool Employee::setName(string n)
{
	name = n;
	return true;
}

// Sets address (no validation). Always returns true.
bool Employee::setAddress(string a)
{
	address = a;
	return true;
}

// Sets email (no validation). Always returns true.
bool Employee::setEmail(string e)
{
	email = e;
	return true;
}

// Sets field (no validation). Always returns true.
bool Employee::setField(string f)
{
	field = f;
	return true;
}

// Sets employmentTime if non-negative. Returns true on success.
bool Employee::setEmploymentTime(int t)
{
	if (t < 0)
	{
		return false;
	}
	
	employmentTime = t;
	return true;
}
