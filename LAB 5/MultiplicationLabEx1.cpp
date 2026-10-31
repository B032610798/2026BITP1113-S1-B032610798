#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	int number1, number2, userAnswer, actualAnswer; // Declare variables
	char choice; // Declare variable

	do
	{
		// Create a random question
		srand(time(0)); // Initialize a random number generator

		// Assign random number within range 1 to 10 to the variables 
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;

		// declare variable to count number of attempts
		int count = 0;
		bool correctAnswer = false;

		while (count < 2 && !correctAnswer)
		{
			// Display question and read the answer from user
			cout << "What is the answer of ";
			cout << number1 << " X " << number2 << "? : ";
			cin >> userAnswer;

			// Compare answers
			actualAnswer = number1 * number2;
			if (userAnswer == actualAnswer)
			{
				cout << "Congratulation" << endl;
				correctAnswer = true;
			}
			else
			{
				cout << "That's not the answer." << endl;
				count++;
			}
		}

		if (!correctAnswer)
		{
			cout << "The correct answer is: " << actualAnswer << endl;
		}

		// Ask user to continue answering question
		cout << "Do you want to continue? (Y/N): ";
		cin >> choice;
		cout << endl;
	} 
	while (choice == 'Y');

	return 0;
}
