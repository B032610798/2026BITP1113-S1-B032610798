#include <iostream>
using namespace std;

void printHeader();
int getScore();
bool validScore(int score);
char getGrade(double average);
void displayGrade(double average, char grade);

int main()
{
    printHeader();

    double total = 0.0;
    double average = 0.0;
    int count = 0;
    char grade;

    while (count < 5)
    {
        int score = getScore();

        if (validScore(score))
        {
            total += score;
            count++;
        }
        else
        {
            cout << "!!! INVALID SCORE" << endl;
        }
    }

    average = total / 5.0;
    grade = getGrade(average);

    displayGrade(average, grade);

    cout << "-----------------------------" << endl;
    cout << "-----------------------------" << endl;

    return 0;
}

void printHeader()
{
	cout << "Find Average for 5 Scores" << endl;
	cout << "-----------------------------" << endl;
	cout << "-----------------------------" << endl;
}   

int getScore()
{
    int score;

    cout << "Enter score: ";
    cin >> score;

    return score;
}

bool validScore(int score)
{
    if (score >= 0 && score <= 100)
        return true;
    else
        return false;
}

char getGrade(double average)
{
    if (average >= 80)
        return 'A';
    else if (average >= 65)
        return 'B';
    else if (average >= 50)
        return 'C';
    else if (average >= 40)
        return 'D';
    else
        return 'F';
}

void displayGrade(double average, char grade)
{
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
}