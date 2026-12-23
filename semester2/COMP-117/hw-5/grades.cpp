#include <iostream>
#include <cassert>
using namespace std;

int main()
{

    char attend = 'F';
    int exam = 0, a = 0, grade = 0;

    // prompt the user to enter yes or no if the attendance was 20% and up
    cout << "Did the student attend more than 20% of the courses? (Enter Y for yes and N for no ): ";
    cin >> attend;
    // if user enters something else except Y or N the program stops
    assert((attend == 'Y' || attend == 'N') && "Invalid character entered. Enter Y or N");

    // if attendance is Y continue and ask the exam score and assignment completion
    if (attend == 'Y')
    {
        cout << "Enter exam score (0-100): ";
        cin >> exam;
        // outside of 0-100 range values stop the program
        assert(exam >= 0 && exam <= 100 && "Invalid exam score entered. Enter from 0-100.");

        cout << "How many assignments the student completed out of 5?: ";
        cin >> a;
        // outside of 0-5 range values stop the program
        assert(a >= 0 && a <= 5 && "Value out of range 0-5.");
        grade = exam + (3 * a);
        // display grade
        cout << "Grade is: ";
        // convert grade to letter
        if (grade >= 90)
        {
            cout << "A";
        }
        else if (grade >= 80 && grade < 90)
            cout << "B";
        else if (grade >= 70 && grade < 80)
            cout << "C";
        else if (grade >= 60 && grade < 70)
            cout << "D";
        else
            cout << "F";
    }
    else
        // display F grade if attendance is N
        cout << "Grade is F";

    return 0;
}