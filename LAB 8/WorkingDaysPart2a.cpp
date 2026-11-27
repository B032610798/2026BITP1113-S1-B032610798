#include <iostream>
using namespace std;

int getYear(); // Function prototype
bool isLeap(int year); // Function prototype (1st syntax)
void computeWorkDays(bool, int, int); // Function prototype (2nd syntax)
int getHoliday(); // Function prototype

int main()
{
	int year; // Declare local variable for main()
	bool status; // Declare local variable for main()
	int holiday; // Declare local variable for main()

	holiday = getHoliday(); // Function call to get holiday days
	year = getYear(); // Function call to get year from user
	status = isLeap(year); // Function call to check leap year

	// Function call to compute and display working days and year
	computeWorkDays(status, year, holiday);

	return 0;
}

// Function Definition
int getYear()
{
	int year; // Declare local variable for getYear();

	// Get input from user
	cout << "Enter year : ";
	cin >> year;

	return year; // Return value to the calling function
}

// Function Definition
bool isLeap(int year)
{
	bool status; // Declare local variable for isLeap()

	if (year % 4 == 0)
		status = true;
	else
		status = false;

	return status;
}

// Function Definition
void computeWorkDays(bool status, int year, int holiday)
{
	cout << "Working days for " << year << " is ";
	if (status == true)
		cout << 366 - 52 * 2 - holiday;
	else
		cout << 365 - 52 * 2 - holiday;
	cout << endl;

	return;
}

// Function Definition
int getHoliday()
{
	int holiday; // Declare local variable for getYear();
	// Get input from user
	cout << "Enter number of national holidays: ";
	cin >> holiday;
	return holiday; // Return value to the calling function
}
