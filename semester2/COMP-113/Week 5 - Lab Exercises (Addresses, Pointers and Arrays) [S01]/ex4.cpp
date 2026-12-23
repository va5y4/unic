#include <iostream>
using namespace std;

// function to remove a letter from a string
void remove(char *str, char target)
{
    if (str == nullptr)
        return;

    char *src = str;
    char *dest = str;

    while (*src != '\0')
    {

        if (*src != target)
        {
            *dest = *src;
            dest++;
        }
        src++;
    }

    *dest = '\0';
}

int main()
{

    char str[] = "Happy Holidays";

    cout << "Original string: " << str << endl;

    // Remove all occurrences of 'H'
    remove(str, 'H');

    cout << "Modified string: " << str << endl;

    return 0;
}