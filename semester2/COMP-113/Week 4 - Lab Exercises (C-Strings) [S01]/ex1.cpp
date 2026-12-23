#include <iostream>
using namespace std;

// create a function which checks how many times a letter was entered inside a string
int times(string text, char ch)
{
    int count = 0;
    for (int i = 0; i < text.length(); i++)
    {
        if (text[i] == ch)
            count++;
    }
    return count;
}

int main()
{
    char chr;
    string str;

    // ask the user to enter the string
    cout << "Enter a string: ";
    getline(cin, str);
    cout << "You entered: " << str << endl;

    // ask for the letter to check
    cout << "Enter a character: ";
    cin >> chr;

    // display the times the letter was found in the string
    cout << "The character -" << chr << "- appears " << times(str, chr) << " times in: " << str;

    return 0;
}