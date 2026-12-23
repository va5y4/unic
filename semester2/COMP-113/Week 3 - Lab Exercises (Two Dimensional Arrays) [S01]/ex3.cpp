#include <iostream>
using namespace std;

int main()
{
    // store 2 words inside an array
    char msg[][7] = {{'H', 'E', 'L', 'L', 'O', '*'}, {'W', 'O', 'R', 'L', 'D', '*'}};

    // print the words and replace the asterisk with printing a new line
    cout << "The message stored in the 2D array is: " << endl;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 7; j++)
        {
            if (msg[i][j] != '*')
                cout << msg[i][j];
            else
                cout << endl;
        }
    }

    // print the words in one line with replacing the asterisk by printing a space
    cout << "Formatted message: ";
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 7; j++)
        {
            if (msg[i][j] != '*')
                cout << msg[i][j];
            else
                cout << " ";
        }
    }

    return 0;
}