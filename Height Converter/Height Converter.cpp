// Height Converter.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <ctype.h> //used to convert char to uppercase
#include <cmath> //used for fmod() to mod float types
#include <string> //Was originally used to try solve problem of mm but used 'x' instead of 'mm'
using namespace std; //removes the need of 'std ::' infront of statements

void Reset(float& Feet, float& Inches, float& Meters, float& Millimeters)
{
    Feet = 0;
    Inches = 0;
    Meters = 0;
    Millimeters = 0;
}

int main()
{
    /* This is a height converter
    * My aim is to be able to have a user input their height in feet and inches OR meters
    * and have it converted between: Feet&Inches, Inches, Meters, and or Millimeters
    */
    char Units;
    char ConvertTo;
    char Confirm;
    float Feet;
    float Inches;
    float Meters;
    float Millimeters;

    cout << "Hello, this is Height Converter." << endl;
    do
    {
        Reset(Feet, Inches, Meters, Millimeters); //Resetting variables
        do
        {
            //Collecting the unit of height used
            cout << "\nTo start, please input the units you will be using..." << endl;
            cout << "Use 'F' for feet and inches, or, 'M' for Meters: ";
            cin >> Units;
            Units = toupper(Units); //Changes the char to uppercase

            switch (Units) //Confirmation of unit of height being used
            {
            case 'F': //Using Feet
                cout << "\nYou have selected 'Feet and Inches', is this correct?" << endl;
                cout << "Use 'Y' for yes, or, 'N' for No: ";
                cin >> Confirm;
                Confirm = toupper(Confirm);
                break;
            case 'M': //Using Meters
                cout << "\nYou have selected 'Meters', is this correct?" << endl;
                cout << "Use 'Y' for yes, or, 'N' for No: ";
                cin >> Confirm;
                Confirm = toupper(Confirm);
                break;
            }
            cout << endl;
        } while (Confirm == 'N'); //loops back to line 37 if the height unit used is incorrect

        cout << "(Please do not use units when entering information)" << endl; //To tell the user not to use anything apart from numbers and '.'

        //gathering the data for height of user
        do
        {
            //Gathering the data if the units used is Feet
            if (Units == 'F')
            {
                cout << "\nHeight will be inserted in Feet first, and then Inches" << endl;
                cout << "Please insert your height in Feet: "; //Collecting data for variable Feet
                cin >> Feet;
                cout << "Please insert your height in Inches: "; //Collecting data for variable Inches
                cin >> Inches;

                //Confirmation of inputted data
                cout << "You have inputted your height as " << Feet << " feet, and " << Inches << " Inches" << endl;
                cout << "\nIs this information correct?" << endl;
                cout << "Use 'Y' for yes, or, 'N' for no: ";
                cin >> Confirm;
                Confirm = toupper(Confirm); //Converts char to uppercase
            }

            //Gathering the data if the units used is Meters
            else if (Units == 'M')
            {
                cout << "\nPlease insert your height in Meters: "; //Collecting data for variable Meters
                cin >> Meters;

                //Confirmation of inputted data
                cout << "You have inputted your height as " << Meters << endl;
                cout << "\nIs this information correct?" << endl;
                cout << "Use 'Y' for yes, or, 'N' for no: ";
                cin >> Confirm;
                Confirm = toupper(Confirm); //Converts char to uppercase
            }

        } while (Confirm == 'N'); //Loops back to line 66 if the inputted data is incorrect

        //Establishing which units conversion methods are used
        if (Units == 'F') //Conversions if Feet is the unit of height
        {
            Inches += (Feet * 12);
            Millimeters = Inches * 25.4;
            Meters = Inches * 0.0254;
            Millimeters = round(Millimeters); //rounds to nearest integer
            Meters = round(Meters * 100) / 100; //rounds to 2 d.p.
        }
        else if (Units == 'M') //Conversions if Meters are the unit of measurement
        {
            Millimeters = Meters * 1000;
            Inches = Millimeters / 25.4;
            Feet = Inches / 12;
            Inches = round(Inches); //rounds to nearest integer
            Feet = trunc(Feet); //truncates to an integer
        }

        //Converting into different units of measurement
        do
        {
            //Selecting what you would like to convert into
            do
            {
                cout << endl;
                cout << "What unit would you like to convert your height into?" << endl;
                cout << "Options:" << endl;
                cout << "Use 'F' for Feet and Inches" << endl;
                cout << "Use 'I' for Inches only" << endl;
                cout << "Use 'M' for Meters" << endl;
                cout << "Use 'X' for Millimeters" << endl; //X is the odd one out as mm as a char would just equate to 'm' and would be the same as meters
                cout << "Use 'A' for All Units" << endl;
                cout << endl << "Convert to: ";
                cin >> ConvertTo;
                ConvertTo = toupper(ConvertTo); //Converting char to uppercase

                //Checking if the unit being converted into is the same as the unit of height used
                if (Units == ConvertTo)
                {
                    cout << endl << "You are converting into the same unit... Please pick a different unit." << endl;
                }
            } while (Units == ConvertTo); //Loops back to line 123 if the unit being converted into is the same as the unit of height used

            cout << endl;

            //The output options
            if (Units == 'F') //If unit used for height is Feet
            {
                switch (ConvertTo) //Which unit is height being converted into
                {
                case ('I'): //Inches
                    cout << "Your height in inches is " << Inches << " in" << endl;
                    break;

                case ('M'): //Meters
                    cout << "Your height in meters is " << Meters << "M" << endl;
                    break;

                case ('X'): //Millimeters
                    cout << "Your height in Millimeters is " << Millimeters << "mm" << endl;
                    break;

                case ('A'): //All
                    cout << "Your height in feet and inches is " << Feet << " ft and " << fmod(Inches, 12) << " in" << endl;
                    cout << "Your height in inches is " << Inches << " in" << endl;
                    cout << "Your height in meters is " << Meters << "M" << endl;
                    cout << "Your height in Millimeters is " << Millimeters << "mm" << endl;
                    break;
                }
            }
            else //If the unit used for height is Meters
            {
                switch (ConvertTo) //Which unit is height being converted into
                {
                case ('X'): //Millimeters
                    cout << "Your height in millimeters is " << Millimeters << "mm" << endl;
                    break;

                case ('I'): //Inches
                    cout << "Your height in inches is " << Inches << " in" << endl;
                    break;

                case ('F'): //Feet(& Inches)
                    cout << "Your height in feet and inches is " << Feet << " ft and " << fmod(Inches, 12) << " in" << endl;
                    break;

                case ('A'): //All
                    cout << "Your height in feet and inches is " << Feet << " ft and " << fmod(Inches, 12) << " in" << endl;
                    cout << "Your height in inches is " << Inches << " in" << endl;
                    cout << "Your height in meters is " << Meters << "M" << endl;
                    cout << "Your height in Millimeters is " << Millimeters << "mm" << endl;
                    break;
                }
            }
            //Asking if the user would like to convert the same height value again
            cout << endl;
            cout << "Would you like to convert into a different unit?" << endl;
            cout << "Use 'Y' for yes, or, 'N' for no: ";
            cin >> Confirm;
            Confirm = toupper(Confirm); //Converting char to uppercase
        } while (Confirm == 'Y'); //Loops to line 120 if the user wants to convert the same height value again

        //Asking the user if they would like to start the program from the beginning
        cout << endl << "Thank you for using the Height Converter!" << endl;
        cout << endl << "Would you like to use the Height Converter again?" << endl;
        cout << "Use 'Y' for yes, or, 'N' for no: ";
        cin >> Confirm;
        Confirm = toupper(Confirm); //Converting char to uppercase
        cout << endl;
    } while (Confirm == 'Y'); //Loops to line 34 if the user wants to use the program again

    cout << "Exiting Program...";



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
