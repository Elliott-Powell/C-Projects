// Number of Occurances.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
	const int ArraySize = 18; //Declaring the size of the array
	string Name[ArraySize] = { "Amy", "Rick", "John", "Patrick", "Marina", "Richard", "Raj", "Marcia", "Amy", "Richard", "John", "Rick", "Patrick",
							  "Amy", "Raj", "John", "Patrick", "Richard" }; //Hardcoding the names in the array
	string UserName = ""; //The name that the user wants to search for
	int Count = 0; //Counts every time the inputted name appears in the array

	cout << "Please enter a name: ";
	cin >> UserName; //Inputting the search term

	//LINEAR SEARCH
	for (int i = 0; i < ArraySize; i++) { //This loops until the maximum array index is reached
		if (UserName == Name[i]) { //Checks if the inputted UserName matches the Name stored at the current index
			Count++; //IF there is a match, THEN the count increases by 1
		}
	}

	/* Outputting whether the name exists in the array and the amount of time it exists in the array
	* IF Count IS NOT 0, THEN UserName appears Count times in the array
	* ELSE the UserName inputted IS NOT in the array
	*/
	if (Count) {
		cout << "The name " << UserName << " appears " << Count << " times in the list" << endl;
	}
	else {
		cout << "The name " << UserName << " does not appear in the list" << endl;
	}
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
