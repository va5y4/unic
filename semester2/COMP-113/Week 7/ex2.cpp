#include <iostream>
using namespace std;

// create a structure for student details
struct infoStudent
{
    char firstName[20];
    char lastName[20];
    int studentId;
    char department[50];
    double scores[5];
    double average;
};

// function for calculating the average of scores
double avgScores(infoStudent &stud)
{
    double sum = 0;

    for (int i = 0; i < 5; i++)
    {
        sum += stud.scores[i];
    }

    stud.average = sum / 5.0;

    return stud.average;
}

int main()
{
    // assign structure to "stud"
    infoStudent stud;

    // ask user for student's details
    cout << "Enter first name: ";
    cin.getline(stud.firstName, 20);
    cout << "Enter last name: ";
    cin.getline(stud.lastName, 20);
    cout << "Enter student ID: ";
    cin >> stud.studentId;
    cin.ignore();
    cout << "Enter department: ";
    cin.getline(stud.department, 50);
    cout << "Enter 5 scores: ";
    for (int i = 0; i < 5; i++)
    {
        cin >> stud.scores[i];
    }

    // invoke function
    avgScores(stud);

    // display details entered previously and the computed average
    cout << "STUDENT OVERVIEW" << endl;
    cout << "Name: " << stud.firstName << " " << stud.lastName << endl;
    cout << "Student ID: " << stud.studentId << endl;
    cout << "Department: " << stud.department << endl;
    cout << "Average score: " << stud.average;

    return 0;
}
