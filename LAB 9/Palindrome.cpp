#include <iostream>
#include <cstring>
using namespace std;

int main()
{
	char word[10]; // Declare character array to store the word (input)
	char reverse[10]; // Declare character array to store the reverse word
	int length; // Declare variable to store the array length

	cout << "Enter a word: ";
	cin >> word; // Input word

	// Find the length of word
	length = strlen(word);

	// Change the word to upper case
	for (int i = 0; i < length; i++)
	{
		// Update the element to upper case
		word[i] = static_cast<char>(toupper(word[i])); //  Or word[i] = toupper(word[i]);
	}

	// Copy the word in reverse manner
	// Start read the word from the last to the first character
	// Start store the reverse word from subscript 0.
	for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++)
	{
		reverse[bwd] = word[fwd];
	}

	// Compare the word and reverse arrays (character-by-character)
	for (int i = 0; i < length; i++)
	{
		// if both elements of the same subscript are not identical 
		if (word[i] != reverse[i])
		{
			cout << "This is a regular word\n"; // Display the result
			break; // Exit the loop
		}

		// If comparison reach the last subscript
		// This code only executed if both elements are identical
		if (i == length - 1)
			cout << "This is a palindrome word\n"; // Display the result
	}

	return 0;
}