#include <iostream>
using namespace std;

int main()
{
	double length; // declare variable
	int type; // declare variable
	
	cout << "Enter the rejected length (cm) :"; // instruction to user
	cin >> length; // read input

	if (length > 0) // input validation
	{
		if (length <= 30) 
			type = 1;
		else if (length > 30 && length <= 50) 
			type = 2;
		else if (length > 50 && length <= 70) 
			type = 3;		
		else 
			type = 4;

		cout << "Type " << type << endl;

		switch (type)
		{
		case 1: // selection; 1st choice
			cout << "Approved to export." << endl; break;
		case 2: // selection; 2nd choice
			cout << "Repair material." << endl; break;
		case 3: // selection; 3rd choice
			cout << "Open selling." << endl; break;
		case 4: // selection; last choice
			cout << "Recycle to community." << endl; break;
		}
	}
	else // message if invalid input
		cout << "Invalid length." << endl;

	return 0;

}
