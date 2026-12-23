#include <iostream>
using namespace std;

// count the letters of a text
int strLength(char s[])
{
    int length = 0;
    while (s[length] != '\0')
    {
        length++;
    }
    return length;
}

// count the words of a text
int countWords(char s[])
{
    int count = 1;
    int length = 0;

    while (s[length] != '\0')
    {
        if (s[length] == ' ')
        {
            count++;
        }
        length++;
    }

    return count;
}

// count vowels of a text
int countVowels(char s[])
{
    int count = 0, length = 0;

    while (s[length] != '\0')
    {

        if (s[length] == 'a' || s[length] == 'A' || s[length] == 'e' || s[length] == 'E' || s[length] == 'i' || s[length] == 'I' || s[length] == 'o' || s[length] == 'O' || s[length] == 'u' || s[length] == 'U')
        {
            count++;
        }

        length++;
    }
    return count;
}

// reverse a text
void reverseString(char s[], char reversed[])
{
    int length = 0;

    while (s[length] != '\0')
    {
        length++;
    }

    for (int i = 0; i < length; i++)
    {
        reversed[i] = s[length - 1 - i];
    }
}

int main()
{
    char s[100];
    char r[100];

    // ask user for an input
    cout << "Enter a text (max 100 characters): ";
    cin.getline(s, 100);

    // display results
    cout << "The length is: " << strLength(s) << endl;
    cout << "The number of words is: " << countWords(s) << endl;
    cout << "The number of vowels is: " << countVowels(s) << endl;
    reverseString(s, r);
    cout << "The reversed text is: " << r << endl;

    return 0;
}