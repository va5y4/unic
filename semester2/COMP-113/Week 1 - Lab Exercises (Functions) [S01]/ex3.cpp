#include <iostream>
using namespace std;

// create a function to print random numbers from 0 - 5 into matrix
void printMatrix(int n)
{
    int random = 0;

    for (int i = 0; i < n; i++)
    {

        for (int b = 0; b < n; b++)
        {

            random = rand() % 6;
            cout << random << " ";
        }
        cout << endl;
    }
}

int main()
{
    int dim = 0;
    srand(time(0));

    // ask the user to enter the desired size of the matrix
    cout << "Specify the dimension of the matrix: ";
    cin >> dim;

    // display the result
    printMatrix(dim);
}