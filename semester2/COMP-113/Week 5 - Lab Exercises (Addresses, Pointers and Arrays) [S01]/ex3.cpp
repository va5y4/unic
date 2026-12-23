#include <iostream>

using namespace std;

// function for returning the value of pointer reversed
char *reverse(char *str)
{
    char *start = str;
    char *end = str;

    while (*end != '\0')
    {
        end++;
    }
    end--;

    while (start < end)
    {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    return str;
}

int main()
{
    char str[100];
    char *s = str;

    cout << "Enter a string: ";
    cin.getline(s, 100);

    cout << reverse(s);

    return 0;
}