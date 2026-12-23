#include <iostream>
#include <cassert>
#include <cstdlib>
#include <ctime>
using namespace std;

// if user gets 7 or 11 (win)
// if user gets 2, 3 or 12 (lose)
// if user gets 4 - 10 except 7 (becomes the goal the sum of dice)
// on second roll if goal is met then win else lose

int main()
{
    char roll = 'y';
    int die1 = 0, die2 = 0;

    // prompt the user to roll the dice by entering y
    cout << "Roll the dice by entering y: ";
    cin >> roll;

    if (roll == 'y')
    {
        // assign random numbers to the dice
        srand(time(0));
        die1 = rand() % 6 + 1;
        die2 = rand() % 6 + 1;

        // display the dice result
        int sum = die1 + die2;
        cout << "You rolled: " << die1 << " + " << die2 << " = " << sum << endl;

        // check for winning sum values
        if (sum == 7 || sum == 11)
        {
            cout << "You win!";
        }
        else if (sum == 2 || sum == 3 || sum == 12)
        {
            cout << "You lose!";
        }
        else
        {
            // continue the game and roll again with the goal of the previous sum
            int win = sum;
            cout << "Your goal is: " << win << endl;
            cout << "Roll the dice again by entering y: ";
            cin >> roll;
            // stop the program if wrong input entered
            assert(roll == 'y' && "Wrong input. Enter y.");

            die1 = rand() % 6 + 1;
            die2 = rand() % 6 + 1;
            sum = die1 + die2;
            cout << "You rolled: " << die1 << " + " << die2 << " = " << sum << endl;

            // display result
            if (sum == win)
            {
                cout << "You win!";
            }
            else
                cout << "You lose!";
        }
    }
    // display error message for wrong input
    else
        cout << "Wrong input entered. The program will stop.";

    return 0;
}
