#include <iostream>
#include <string>
using namespace std;

// function to lowercase the word
void lowercase(string &text)
{
    for (int i = text.length() - 1; i >= 0; i--)
    {
        if (text[i] >= 'A' && text[i] <= 'Z')
        {
            text[i] += 'a' - 'A';
        }
    }
}

int main()
{

    // prompt for 5-6 chars word
    // check if palindrome not case sensitive

    string word, reverse;

    // prompt user to enter a word
    cout << "Enter a word with a length 5-6 characters: ";
    cin >> word;
    for (int i = word.length() - 1; i >= 0; i--)
    {
        reverse += word[i];
    }

    // invoke function
    lowercase(word);
    lowercase(reverse);

    // palindrome if strings equal
    if (word == reverse)
    {
        cout << "Palindrome" << endl;
    }

    return 0;
}