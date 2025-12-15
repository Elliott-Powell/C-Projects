// Student performance class.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

//The Student Class
class StudentPerformance {
    //Variables
private:
    string StudentName;
    float AcademicScore = 0;
    float ExtraCurricularScore = 0;

    //Functions
public:
    //sets the name of the student
    void setStudent(string Name) {
        StudentName = Name;
    }
    //sets the scores of the student
    void setScore(float Academic, float ExtraCurricular) {
        AcademicScore = Academic;
        ExtraCurricularScore = ExtraCurricular;
    }
    //used to return the student name
    string getname() {
        return StudentName;
    }
    //used to return the academic score
    float getAcademicScore() {
        return AcademicScore;
    }
    //use to return extra curricular score
    float getExtraCurricularScore() {
        return ExtraCurricularScore;
    }
    //Calculates the performance and returns the performance percentage
    float getPerformance() {
        float Performance = (AcademicScore / 100 * 75) + (ExtraCurricularScore / 100 * 25);
        return Performance;
    }
    //Calculates the grade achieved
    char getGrade() {
        float Performance = getPerformance();
        if (Performance >= 70) {
            return 'A';
        }
        else if (Performance >= 60) {
            return 'B';
        }
        else if (Performance >= 50) {
            return 'C';
        }
        else if (Performance >= 40) {
            return 'D';
        }
        else {
            return 'F';
        }
    }
};

int main()
{
    StudentPerformance newStudent;
    string StudentName;
    float AcademicScore;
    float ExtraCurricularScore;

    cout << "What is the name of the student?" << endl;
    getline(cin, StudentName);
    cout << endl;

    //checks if the inputted values for academic and extra curricular are valid
    do {
        cout << "Please insert the academic score: ";
        cin >> AcademicScore;
        cout << endl;

        cout << "Please insert the extra-curricular score: ";
        cin >> ExtraCurricularScore;
        cout << endl;

        if (AcademicScore > 100 || ExtraCurricularScore > 100) {
            cout << "Values for score cannot be greater than 100!" << endl;
        }

        if (AcademicScore < 0 || ExtraCurricularScore < 0) {
            cout << "Values for score cannot be less than 0!" << endl;
        }
        cout << endl;
    } while (AcademicScore > 100 || AcademicScore < 0 || ExtraCurricularScore > 100 || ExtraCurricularScore < 0);

    //Sets the student name and the scores
    newStudent.setStudent(StudentName);
    newStudent.setScore(AcademicScore, ExtraCurricularScore);

    //Displays the student name and the new information (performance and grade) to the user
    cout << "Student: " << newStudent.getname() << endl;
    cout << "Performance: " << newStudent.getPerformance() << "%" << endl;
    cout << "Grade: " << newStudent.getGrade() << endl;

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
