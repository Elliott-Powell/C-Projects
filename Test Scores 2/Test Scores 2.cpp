// TestScore2 (Attempt 2).cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

//Class to hold name and score values together
class Score {
private:
	string name;
	double value = 0;

public:
	//SETTERS
	void enterDetails(string& n, double v) {
		name = n;
		value = v;
	}

	//GETTERS
	double getValue() //function to return score value 
	{
		return value;
	}

	string getName() // function to return name of the person with the score
	{
		return name;
	}
};

// bubble sort, standard implementation
void bubbleSort(Score* scores, int size)
{
	bool swap; //used to set if values in the DoWhile loop have been swapped
	do { //This repeats the for loop if there are any swaps made
		swap = false; //swap inside DoWhile to ensure that it always starts as false
		for (Score* i = scores; i < scores + size - 1; i++) { //Loops to the inputted size of the array
			Score* next = i + 1; //Points at the score after the current pointer
			if (i->getValue() > next->getValue()) {
				Score temp = *i; //Followng lines swap the values in current and next
				*i = *next;
				*next = temp;
				swap = true;
			}
		}
	} while (swap); //This loop will only terminate when there are no swaps (meaning the data is sorted)
}

double calcTotal(Score* scores, int size) {
	double total = 0;
	for (Score* i = scores; i < scores + size; i++) {
		total += i->getValue();
	}
	return total;
}

//print array function 
void printArray(Score* scores, int size)
{
	cout << "The test scores in ascending order are: " << endl;
	for (Score* i = scores; i < scores + size; i++) {
		cout << "Name: " << i->getName() << " score: " << i->getValue() << endl;
	}
}

// function to print the average of the scores
void printAverage(double total, int numScores)
{
	total /= numScores;
	cout << "\nAverage Score: " << total << endl;
}

int main()
{
	int TotalScore = 0;
	int numOfStudents = 0; //Used to set the number of students the user would like to input for
	do {
		cout << "Please enter the number of students: ";
		cin >> numOfStudents;
		if (numOfStudents <= 0) {
			cout << "\nNumber of students must be greater than 0!\n" << endl;
		}
	} while (numOfStudents <= 0);

	cout << "\nPlease enter name-score pairs:" << endl;

	Score* Students = new Score[numOfStudents];

	for (Score* i = Students; i < Students + numOfStudents; i++) {
		string name;
		double value = 0;

		if (!(cin >> name >> value)) { //The cin statement is called inside the if statement and checks that a string is enetered followed by a double
			cout << "\nAn error occured due to Missing or Invalid input around student #" << (i - Students + 1) //i - students is used so that it prints the difference between the memory addresses instead of just the memory address
				<< "Please ensure that information is entered like followed: \"Name Score\"" << endl; // The \" is used for adding speech marks into a cout statement
			delete[] Students; //Clear the allocated memory space
			return 1; //This is used to exit the main function and to say that the program ended due to an error
		}

		if (value < 0) {
			cout << "\nThe Score for \"" << name << "\" cannot be less than 0!" << endl;
			delete[] Students; //Clear the allocated memory space
			return 1; //This is used to exit the main function and to say that the program ended due to an error
		}
		i->enterDetails(name, value);
	}



	bubbleSort(Students, numOfStudents);
	TotalScore = calcTotal(Students, numOfStudents);
	printAverage(TotalScore, numOfStudents);
	printArray(Students, numOfStudents);
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
