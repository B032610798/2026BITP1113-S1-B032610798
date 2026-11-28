#include <iostream>
using namespace std;

void getInput(int& startingPopulation, int& annualBirths, int& annualDeaths, int& numberOfYears);
void displayPopulation(int& newPopulation, int annualBirths, int annualDeaths, int numberOfYears);

int main()
{
	int startingPopulation = 0;
	int annualBirth = 0;
	int annualDeath = 0;
	int numberOfYears = 0;

	getInput(startingPopulation, annualBirth, annualDeath, numberOfYears);
	displayPopulation(startingPopulation, annualBirth, annualDeath, numberOfYears);

	return 0;
}

void getInput(int& startingPopulation, int& annualBirths, int& annualDeaths, int& numberOfYears)
{
	do
	{
		cout << "Enter size of a population (Minimum 2): ";
		cin >> startingPopulation;

		if (startingPopulation < 2)
			cout << "Invalid Population." << endl;

	} while (startingPopulation < 2);

	do
	{
		cout << "Enter approximate number of births (Annually): ";
		cin >> annualBirths;

		if (annualBirths < 0)
			cout << "Invalid input." << endl;

	} while (annualBirths < 0);

	do
	{
		cout << "Enter approximate number of deaths (Annually): ";
		cin >> annualDeaths;

		if (annualDeaths < 0)
			cout << "Invalid input." << endl;

	} while (annualDeaths < 0);

	do
	{
		cout << "Enter the number of projected years (Minimum 1): ";
		cin >> numberOfYears;

		if (numberOfYears < 1)
			cout << "Invalid Year." << endl;

	} while (numberOfYears < 1);
}

void displayPopulation(int& newPopulation, int annualBirths, int annualDeaths, int numberOfYears)
{
	for (int year = 1; year <= numberOfYears; ++year)
	{
		double birthRate;
		double deathRate;
		double population;

		birthRate = static_cast<double>(1.0 * annualBirths) / newPopulation;
		deathRate = static_cast<double>(1.0 * annualDeaths) / newPopulation;

		population = static_cast<double>(newPopulation) * (1.0 + birthRate) * (1.0 - deathRate);
		newPopulation = static_cast<int>(population);

		cout << "Projected population for Year " << year << " is " << newPopulation << endl;
	}
}