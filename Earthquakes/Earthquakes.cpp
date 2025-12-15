// Earthquakes.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

//CLASS: Earthquake
class Earthquake {

	//PRIVATE: Attributes
private:
	string Name;
	string Location;
	float Magnitude;

	//PUBLIC: Methods
public:

	//CONSTRUCTORS

	/*Default Constructor
	* Used to set all values to blank or 0 when an object is created
	*/
	Earthquake() {
		Name = "";
		Location = "";
		Magnitude = 0.0;
	}

	/*Parameterised Constructor
	* Used to set a blueprint for constructing an object for an Earthquake
	*/
	Earthquake(const string& name, const string& location, float magnitude) {
		Name = name; //Passed by reference
		Location = location; //Passed by reference
		Magnitude = magnitude; //Passed by value
	}

	//GETTERS

	//GETTER: getName
	string getName() const { //Const is used to ensure that data isn't altered by the function (effectively making the variable read-only)
		return Name;
	}

	//GETTER: getLocation
	string getLocation() const { //Const is used to ensure that data isn't altered by the function (effectively making the variable read-only)
		return Location;
	}

	//GETTER: getMagnitude
	float getMagnitude() const { //Const is used to ensure that data isn't altered by the function (effectively making the variable read-only)
		return Magnitude;
	}
};

/*FUNCTION: insertQuake
* This function gets passed an empty vector is used to create 5 earthquakes and populate their attributes with data
*/
void insertQuake(vector<Earthquake>& quakes) {

	//Populating the attributes
	cout << "Please insert the Name, Location, and Magnitude for 5 earthquakes:" << endl;
	for (int i = 0; i < 5; i++) { //Loops until the size of the vector is reached

		//Temporarily stored variables for each iteration of earthquake creation
		string inputName, inputLocation;
		float inputMagnitude;

		//Obtaining the data
		cout << endl;
		cout << "Earthquake " << i + 1 << ":" << endl; //i + 1 is used to output a version of the index which is more conceivable by people (e.g. outputting "Earthquake 1:" instead of "Earthquake 0:")
		cout << "Name: ";
		getline(cin, inputName);
		cout << "Location: ";
		getline(cin, inputLocation);
		cout << "Magnitude: ";
		cin >> inputMagnitude;
		cout << endl;
		cin.ignore(); //Used to stop the conflict between cin and getline() caused by the newline left in the buffer from cin

		//Creating an Earthquake object
		quakes.emplace_back(inputName, inputLocation, inputMagnitude); //Emplace back is used as the vector doesn't have a set size (so the vector starts with a size of 1)
		//The vector size increases with every new object placed into the vector
	}
}

/*FUNCTION: sortQuake
* This function gets passed a populated vector and is sorted via a selection sort algorithm in order of ascending magnitude
* This function returns the sorted vector
*/
vector<Earthquake> sortQuake(const vector<Earthquake>& quakes) { //Const is used here to make the passed vector read-only
	vector<Earthquake> sortedQuakes = quakes; //This creates a copy of the vector. This vector is then altered by the selection sort to be sorted into ascending magnitude

	/*SELECTION SORT
	* The sort below works as follows:
	* FOR Index i EQUALS index 0 TO the penultimate index WHERE index i increases by 1 each loop
	*	The minimum value EQUALS the current index i
	*	FOR index j EQUALS the index above index i TO the maximum index WHERE index j increases by 1 each loop
	*		IF the magnitude of the earthquake at index j IS LESS THAN the magnitude of the earthquake at index min THEN
	*			the min earthquake = index j (this loops to find the smallest value in the vector)
	*		ENDIF
	*	NEXT index j
	*	IF the minimum index is NOT EQUAL to index i THEN
	*		swap the values of index i and min so that the minimum value is stored at index i and the original value (index i) is stored at index min
	*	ENDIF
	* NEXT index i
	*/

	int min; //Used to store the minimum value
	for (int i = 0; i < sortedQuakes.size() - 1; i++) { //Loops until the size of the vector - 1 is reached, where i is the index of the vector
		min = i; //The minimum Earthquake is the current index value
		for (int j = i + 1; j < sortedQuakes.size(); j++) { //Loops from the second item of the vector until the size of the vector is reached
			if (sortedQuakes[j].getMagnitude() < sortedQuakes[min].getMagnitude()) { //IF the earthquake in the j loop has a smaller magnitude than the earthquake at the starting index.
				min = j; //THEN the minimum magnitude is j
			}
		}
		//Swapping the values
		if (min != i) { //IF the minimum value did not stay the same
			Earthquake temp = sortedQuakes[i]; //This creates a temporary earthquake and makes it equal to the earthquake stored at the current index
			sortedQuakes[i] = sortedQuakes[min]; //This then changes the earthquake stored at the current index to the earthquake that has the smaller magnitude
			sortedQuakes[min] = temp; //This then stores the earthquake with the smaller magnitude as the original value
		}
	}
	return sortedQuakes; //Returns the sorted vector
}

/*FUNCTION: displayQuake
* This function is used to neatly display the earthquakes as they were originally inputted and in the sorted order
* This is the expected output table:
* ___________________________________________
* |Name           |Location      |Magnitude |
* |_______________|______________|__________|
* |Name1          |Location1     |Magnitude1|
* |Name2          |Location2     |Magnitude2|
* |Name3          |Location3     |Magnitude3|
* |Name4          |Location4     |Magnitude4|
* |Name5          |Location5     |Magnitude5|
* |_______________|______________|__________|
*/
void displayQuake(const vector<Earthquake>& quakes) {
	cout << " __________________________________________ " << endl; //Top of table
	cout << "|" << left << setw(15) << "Name" << "|" << setw(15) << "Location" << "|" << setw(10) << "Magnitude" << "|" << endl; //Titles and column separaters
	cout << "|_______________|_______________|__________|" << endl; //Separates the titles and the data 
	for (int i = 0; i < quakes.size(); i++) { //Loops to create multiple rows in the table
		cout << "|" << left << setw(15) << quakes[i].getName() << "|" << setw(15) << quakes[i].getLocation() << "|" << setw(10) << quakes[i].getMagnitude() << "|" << endl; //Data and column separaters
	}
	cout << "|_______________|_______________|__________|" << endl; //Closes the table
	cout << endl;
}

int main()
{
	vector<Earthquake> quakes; //Creates a blank vector to store multiple Earthquake objects
	insertQuake(quakes); //Passes the blank vector to the function(insertQuake) to populate the vector

	//Outputting the original input data
	cout << "Here are the Earthquakes that you inputted:" << endl;
	displayQuake(quakes); //Passes the vector containing 5 earthquakes to the function(displayQuake) to be displayed in a table

	//Outputting the sorted input data
	cout << endl << "Here are the Earthquakes sorted in ascending magnitude:" << endl;
	displayQuake(sortQuake(quakes)); //Passes the return value from the function(sortQuake) to the function(displayQuake) to be displayed in a table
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
