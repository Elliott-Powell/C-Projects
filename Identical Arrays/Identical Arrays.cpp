// Identical Arrays.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

/* FUNCTION: SetArray
* This Function takes 2 one-dimensional arrays and populates them with integer values
*/
void setArray(int array1[], int array2[]) {

	//Populating array1 with values
	cout << "Please insert 10 integers into array 1:" << endl;

	for (int i = 0; i < 10; i++) { //This loops to the maximum array index
		cout << "Value " << i + 1 << ": ";
		cin >> array1[i]; //Stores the input into an index of the array
	}
	cout << endl;

	//Populating array2 with values
	cout << "Please insert 10 integers into array 2:" << endl;

	for (int i = 0; i < 10; i++) { //This loops to the maximum array index
		cout << "Value " << i + 1 << ": ";
		cin >> array2[i]; //Stores the input into an index of the array
	}
	cout << endl;
}
/* FUNCTION: CheckArraysIdentical
* This Function takes 2 one-dimensional arrays and compares if the values in a specific index are NOT the same
*/
bool checkArraysIdentical(int array1[], int size1, int array2[], int size2)
{
	for (int i = 0; i < size1; i++) { //This loops to the maximum array index (Which is 10)
		if (array1[i] != array2[i]) { //This checks if any of the values in same position of the array are NOT the same
			return false; //Returns FALSE: If any item at the same position are not the same, then they cannot be identical (as all values would HAVE to be the same)
		}
	}
	return true; //Returns TRUE: If the function isn't terminated by returning FALSE, then the arrays MUST be identical
}

int main()
{
	//Variables used to set the size of the arrays
	const int Size1 = 10;
	const int Size2 = 10;

	//The arrays that are being populated and compared
	int Array1[Size1];
	int Array2[Size2];

	//FUNCTION: SetArray
	setArray(Array1, Array2); //Passing the variables Array1 and Array2 to be populated

	/* Outputting whether the arrays are identical
	* IF the function returns TRUE: Arrays are identical
	* ELSE: Arrays are NOT identical
	*/
	if (checkArraysIdentical(Array1, Size1, Array2, Size2) == true) {
		cout << "The arrays are identical" << endl;
	}
	else {
		cout << "The arrays are not identical" << endl;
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
