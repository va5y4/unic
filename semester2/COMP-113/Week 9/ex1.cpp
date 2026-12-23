/*(FIL: Exercise 1). Write a program that reads numbers from the user and writes them in a file
ExerciseB.txt. Then, the program reads the numbers from the file and calculates the
sum of the numbers and prints it on screen*/

#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    int num = 0, sum = 0;

    fstream outFile;                       // assign outFile
    outFile.open("numbers.txt", ios::out); // create the text file

    cout << "Enter numbers (type -1 to stop): ";
    cin >> num;
    while (num != -1)
    {
        outFile << num << endl;
        cin >> num;
    }
    outFile.close();

    outFile.open("numbers.txt", ios::in);
    while (!outFile.eof())
    {
        outFile >> num;
        sum += num;
    }
    sum -= num;
    outFile.close();

    cout << "The sum is: " << sum;

    return 0;
}