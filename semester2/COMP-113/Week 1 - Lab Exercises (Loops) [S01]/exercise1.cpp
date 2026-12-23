#include <iostream>
using namespace std;

int main()
{

    char grade;
    int totalsA = 0, totalsB = 0, totalsC = 0, totalsD = 0, totalsF = 0;

    do
    {
        // ask user to enter a grade
        cout << "Please enter a grade (A, B, C, D or F. Enter X to finish):";
        cin >> grade;

        // verify the grades
        if (grade != 'A' && grade != 'B' && grade != 'C' && grade != 'D' && grade != 'F' && grade != 'a' && grade != 'b' && grade != 'c' && grade != 'd' && grade != 'f')
        {
            cout << "You entered an invalid grade. ";
        }

        // sum up each grade
        if (grade == 'A' || grade == 'a')
            totalsA++;
        if (grade == 'B' || grade == 'b')
            totalsB++;
        if (grade == 'C' || grade == 'c')
            totalsC++;
        if (grade == 'D' || grade == 'd')
            totalsD++;
        if (grade == 'F' || grade == 'f')
            totalsF++;
    }
    // stop the loop when X or x is entered
    while (grade != 'X' && grade != 'x');

    // display the number of times each grade was entered
    cout << endl;
    cout << "Totals for each letter grade:\n";
    cout << "A:" << totalsA << endl;
    cout << "B:" << totalsB << endl;
    cout << "C:" << totalsC << endl;
    cout << "D:" << totalsD << endl;
    cout << "F:" << totalsF << endl;

    return 0;
}