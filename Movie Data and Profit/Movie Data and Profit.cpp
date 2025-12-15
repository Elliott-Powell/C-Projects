// Movie Data and Profit (Attempt 3).cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

struct MovieData
{
    string Title;
    string Director;
    int YearReleased;
    int RunTime;
    long ProductionCost;
    long FirstYearRevenue;

    //constructor
    MovieData(string t = "", string d = "", int y = 0, int r = 0, long pc = 0, long fyr = 0) {
        Title = t;
        Director = d;
        YearReleased = y;
        RunTime = r;
        ProductionCost = pc;
        FirstYearRevenue = fyr;
    }
};

/* FUNCTION: setMovieData
* This function takes an object and populates their attributes with data about the movie
*/
void setMovieData(MovieData& movie) {

    //Populating the attributes with data about a movie
    static int MovieNumber = 1; //Used to provide a unique movie number each time the function is called, static is used to set the starting value
    cout << "Please provide the Movie " << MovieNumber << " Data:" << endl;
    cout << "Title: ";
    getline(cin, movie.Title);
    cout << "Director: ";
    getline(cin, movie.Director);
    cout << "Release year: ";
    cin >> movie.YearReleased;
    cout << "Run Time: ";
    cin >> movie.RunTime;
    cout << "Production Cost: $";
    cin >> movie.ProductionCost;
    cout << "First Year Revenue: $";
    cin >> movie.FirstYearRevenue;
    cout << endl;
    cin.ignore(); //This has to be used due to the getline() reading the \n left behind by the cin (as cin reads up to whitespace, and so \n is left in the input buffer)

    MovieNumber++; //Increments the Movie number by 1 so that movie number outputs 2 instead of 1
}

/* FUNCTION: outputData
* This function takes an object and displays the data stored in the attributes of that object
*/
void outputData(const MovieData& movie) {

    //Calculating the profit (Profit = FYR - PC)
    long Profit = movie.FirstYearRevenue - movie.ProductionCost;

    //Outputting the information stored about the movie AND profit
    cout << "Movie Title: " << movie.Title << endl;
    cout << "Director: " << movie.Director << endl;
    cout << "Release Year: " << movie.YearReleased << endl;
    cout << "Run Time: " << movie.RunTime << endl;
    cout << "Profit: $" << Profit << endl;
    cout << endl;
}


int main()
{
    //Creating objects
    MovieData Movie1;
    MovieData Movie2;

    //FUNCTION: setMovieData
    setMovieData(Movie1); //Passes Movie1 to be populated with data
    setMovieData(Movie2); //Passes Movie2 to be populated with data

    //FUNCTION: outputData
    outputData(Movie1); //Passes Movie1 for its data and profit to be outputted
    outputData(Movie2); //Passes Movie2 for its data and profit to be outputted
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
