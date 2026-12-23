/* write a recursive function to count the number of times a character appears in a word. Write a main program that uses this function. The user enters the character and the word */

#include <iostream>
using namespace std;

int times(char ch, const char w[], int index = 0)
{
    if (w[index] == '\0')
    {
        return 0;
    }

    if (w[index] == ch)
    {
        return 1 + times(ch, w, index + 1);
    }
    else
    {
        return times(ch, w, index + 1);
    }
}

int main()
{
    char c;
    char w[100];

    cout << "Enter the character: ";
    cin >> c;
    cout << "Enter the word: ";
    cin >> w;

    cout << "The character was found " << times(c, w, 0) << " times.";

    return 0;
}