#include <iostream>
using namespace std;

int main()
{
	const int numGrades = 5;
	char grade = 'A';

	int grades[numGrades]; 

	for (int i = 0; i < numGrades; i++)
	{
		cout << "Enter number of grade " << grade << " students: ";
		cin >> grades[i];
		grade++;
	}

	cout << "\n------GRAPH: NUMBER OF STUDENTS BASED ON GRADE------\n";

	grade = 'A';

	for (int i = 0; i < numGrades; i++)
	{
		cout << "Grade " << grade << " | ";
		for (int j = 0; j < grades[i]; j++)
		{
			cout << "* ";
		}
		cout << grades[i] << endl;
		grade++;
	}

	return 0;
}