/*
	Employee Class
*/ 

#ifndef EMPLOYEE
#define EMPLOYEE

#include <iostream>
using namespace std;

// Employee class:
// - Stores basic person info (name, address, email)
// - Stores field and time employed
// - Provides simple setters/getters.
class Employee
{
	private:
		// Basic People Variables
		string name {"n/a"};
		string address {"n/a"};
		string email {"n/a"};

		// Unique Variables
		string field {"n/a"};
		int employmentTime {0};   // time employed (e.g., years)

	public:
		// Getter Functions
		string getName();
		string getAddress();
		string getEmail();
		string getField();
		int getEmploymentTime();

		// Setter Functions (basic validation for time)
		bool setName(string n);
		bool setAddress(string a);
		bool setEmail(string e);
		bool setField(string f);
		bool setEmploymentTime(int t);

		// Constructors
		Employee() = default;
		Employee(string n, string a, string e, string f, int t)
			: name(n), address(a), email(e), field(f), employmentTime(t) {};
};

#endif
