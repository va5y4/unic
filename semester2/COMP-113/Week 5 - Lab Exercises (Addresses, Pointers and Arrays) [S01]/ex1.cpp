#include <iostream>
using namespace std;

// function for after the end of first string connect second string
void Append(char *s, char *s2)
{
    // find the end of the pointer of first string
    while (*s != '\0')
        s++;

    // add the second string till its end starting from the end of first string
    while (*s2 != '\0')
    {
        *s = *s2;
        s++;
        s2++;
    }

    *s = '\0';
}

int main()
{
    // assign strings via char type arrays
    char arrA[] = "Abcd";
    char arrB[] = "Efgh";

    // invoke function
    Append(arrA, arrB);

    // display the result of the append that was saved in the first string
    cout << arrA;

    return 0;
}