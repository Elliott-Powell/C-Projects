// TestScore1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

//Function to obtain the amount of scores and the value of the scores
void inputScore(double*& score, int& size) {
	do { //This loops if the size of the array is invalid
		cout << "How many scores will be inputted: ";
		cin >> size; //User inputs the size of the array

		if (size <= 0) { //checks if the size of the array is invalid (equal or less than 0)
			cout << "\nSize cannot be less than or equal to 0!" << endl;
		}
	} while (size <= 0);

	cout << "\nPlease insert test scores: " << endl;
	score = new double[size]; //Allocating memory location for the array

	for (int i = 0; i < size; i++) { //Loops til the size of the array is reached
		cout << "Test Score " << i + 1 << ": "; //i + 1 is used so it outputs "Test Score 1" instead of "Test Score 0"
		cin >> *(score + i); //Works the same as an array[i] as the memory address increases by 1 every loop
	}
	cout << endl;
}

//BubbleSort to sort the scores into ascending order
void bubbleSort(double* score, int size) //passes score and size into array
{
	bool swap; //used to set if values in the DoWhile loop have been swapped
	do {
		swap = false; //swap inside DoWhile to ensure that it always starts as false
		for (int i = 0; i < size - 1; i++) { //Loops to the inputted size of the array
			double* left = score + i; //This variable is used to store the current item in the array
			double* right = score + i + 1; //This variable is used to store the next item in the array
			if (*left > *right) { //If the current value is larger than the next value
				double temp = *left; //The next 3 lines swaps the left and right values with temp being used to temporarily store one of them so it isnt lost
				*left = *right;
				*right = temp;
				swap = true; //Sets swap to true so the loop runs again
			}
		}
	} while (swap); //This loop will only terminate when there are no swaps (meaning the data is sorted)
}

//print array function 
void printArray(double* score, int size)
{
	cout << "The test scores in ascending order are:" << endl;
	for (int i = 0; i < size; i++) { //Loops to output each item of the array with 2 d.p.
		cout << fixed << setprecision(2) << *(score + i) << " ";
	}
}

//Function to calculate the total
double calcTotal(double* score, int size) {
	double Total = 0;
	for (int i = 0; i < size; i++) { //This loop runs to the user defined size
		Total += *(score + i); //Each score is added on to find the total
	}
	return Total;
}

// function to print the average of the scores
void printAverage(double total, int numScores)
{
	total /= numScores; //Divides the total by the number of scores to find the average
	cout << "Average score: " << fixed << setprecision(2) << total << endl;
}

int main()
{
	//declaration and initialisation
	int numberOfScores = 0; //used to define the size of an array
	double total = 0; //used to store the sum of the scores (which is then used to find the average)
	double* score = nullptr; //double pointer used to create a dynamic pointer / array to store scores

	inputScore(score, numberOfScores); //Passing score and numberOfScores to Function inputScore to be populated with scores
	bubbleSort(score, numberOfScores); //Passing score and numberOfScores to Function bubblesort to be sorted into ascending order
	total = calcTotal(score, numberOfScores); //Passing score and numberOfScores to Function calcTotal to assign a value to variable total
	printAverage(total, numberOfScores); //Passing total and numberOfScores to function printAverage to output the average score
	printArray(score, numberOfScores); //Passing score and numberOfScores to Function printArray to output the sorted array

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
