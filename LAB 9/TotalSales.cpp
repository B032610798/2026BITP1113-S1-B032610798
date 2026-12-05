#include <iostream>
#include <string>
using namespace std;

// Declare the size declarator for array as a constant
const int PERSON = 3, MONTH = 4;

int main()
{
	// Create Parallel Arrays 
	// to link the salesperson name and their sales
	// Subscript 0 for 1D and row 0 for 2D represent first salesperson
	// 2nd salesperson : Subscript 1 and Row 1
	// 3rd salesperson : Subscript 2 and Row 2
	// Columns of 2D array represent the months
	string name[PERSON]; // Declare 1D araay. Store salesperson name
	int sales[PERSON][MONTH]; // Declare 2D array. Store salesperson sales
	int total; // Declare variable to store total sales

	// Input elements for name and sales arrays
	for (int row = 0; row < PERSON; row++)
	{
		cout << "Salesperson Name: ";
		getline(cin, name[row]); // Receive name
		for (int col = 0; col < MONTH; col++)
		{
			cout << "Sales Month " << col + 1 << ": ";
			cin >> sales[row][col]; // Receive sales
		}
		cout << endl;
		// To clear one or more characters from the input buffer
		cin.ignore();
	}

	// Calculate and display total sales for each salesperson
	cout << "-----------SUMMARY-------------\n";
	for (int row = 0; row < PERSON; row++)
	{
		cout << "Total sales (" << name[row] << ") is "; // Display name
		total = 0; // Set total to zero for each salesperson
		for (int col = 0; col < MONTH; col++)
		{
			total += sales[row][col]; // Calculate the total sales
		}
		cout << total << endl; // Display total sales
	}

	return 0;
}