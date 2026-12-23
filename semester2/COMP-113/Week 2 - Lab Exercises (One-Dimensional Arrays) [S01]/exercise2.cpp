#include <iostream>
using namespace std;

int main()
{

    int students = 0;
    int maxGrade = 0;

    // Ask the user for the number of students
    cout << "Enter the number of students: ";
    cin >> students;

    // Create the necessary arrays
    int grades[students];
    char grading[students];

    // Get grades from the user for each student
    cout << "Enter " << students << " score: ";
    for (int i = 0; i < students; i++)
    {
        cin >> grades[i];
        // Get the highest grade
        if (grades[i] > maxGrade)
            maxGrade = grades[i];
    }

    // Convert each numerical grade into the letter grading system
    for (int i = 0; i < students; i++)
    {

        if (grades[i] >= maxGrade - 10)
            grading[i] = 'A';
        else if (grades[i] >= maxGrade - 20)
            grading[i] = 'B';
        else if (grades[i] >= maxGrade - 30)
            grading[i] = 'C';
        else if (grades[i] >= maxGrade - 40)
            grading[i] = 'D';
        else
            grading[i] = 'F';
    }

    // Print each student grade
    for (int i = 0; i < students; i++)
    {
        cout << "Student " << i + 1 << " score is " << grades[i] << " and grade is " << grading[i] << endl;
    }

    return 0;
}
