#include <iostream>
#include <cstring>
using namespace std;

// assign structure for the favourite movie
struct favMovie
{
    char title[100];
    int year;
    char genre[20];
    float rate;
};

// function for printing the details of a favourite movie
void printmovie(favMovie movie[])
{
    cout << "   " << movie->title;
    cout << " (" << movie->year << ")" << endl;
    cout << "   " << "It is a: " << movie->genre << " movie with a rate: " << movie->rate << endl;
}

int main()
{
    // initialize the structure to the array "movie" with size of 2
    favMovie movie[2];

    // assign the details of "My favourite movie"
    strcpy(movie[1].title, "2001 A space Odyssey");
    movie[1].year = 1968;
    strcpy(movie[1].genre, "Sci-fi/Adventure");
    movie[1].rate = 8.3;

    // get the details of user's favourite movie
    cout << "Enter movie title: ";
    cin.getline(movie[2].title, 100);
    cout << "Enter year: ";
    cin >> movie[2].year;
    cout << "Enter movie's genre: ";
    cin >> movie[2].genre;
    cout << "Enter rate: ";
    cin >> movie[2].rate;

    // display "my favourite" and "user favourite" movies
    cout << "My favourite movie is:" << endl;
    printmovie(&movie[1]);
    cout << "And yours is:" << endl;
    printmovie(&movie[2]);

    return 0;
}