#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cstring>
using namespace std;

struct book
{
    char isbn[20];
    char title[50];
    char author[50];
    int year;
    char edition[10];
    char publisher[50];
    char available;
};

// determine randomly book availability
void availability(book &bookNo)
{

    int random = rand() % 2;
    if (random == 1)
    {
        bookNo.available = 'y';
    }
    else
        bookNo.available = 'n';
}
// displaying each saved book info and the total count
void printBooks(book b[], int count)
{
    cout << endl;
    cout << "---All Books in the Library ---" << endl;
    cout << endl;
    for (int i = 0; i < count; i++)
    {
        cout << "ISBN: " << b[i].isbn << endl;
        cout << "Title: " << b[i].title << endl;
        cout << "Author: " << b[i].author << endl;
        cout << "Year: " << b[i].year << endl;
        cout << "Edition: " << b[i].edition << endl;
        cout << "Publisher: " << b[i].publisher << endl;
        cout << "Available for loan: " << b[i].available << endl;
        cout << endl;
    }
    cout << "Total number of books: " << count << endl;
}

// convert capital letters to lowercase
char toLower(char query)
{
    if (query >= 'A' && query <= 'Z')
    {
        return query + 32;
    }
    else
        return query;
}

// check if there is a keyword match
bool contains(char text[], char keyword[])
{
    int textLen = strlen(text);
    int keyLen = strlen(keyword);

    for (int start = 0; start <= textLen - keyLen; start++)
    {
        bool match = true;
        for (int j = 0; j < keyLen; j++)
        {
            if (toLower(text[start + j]) != toLower(keyword[j]))
            {
                match = false;
                break;
            }
        }
        if (match)
        {
            return true;
        }
    }
    return false;
}

// search book by title
void searchByTitle(book b[], int count)
{
    char keyword[50];
    cout << endl;
    cout << "---Search by Title ---" << endl;
    cout << "Enter a keyword in the title: ";
    cin.ignore();
    cin.getline(keyword, 50);

    bool found = false;
    cout << "Books found: " << endl;
    for (int i = 0; i < count; i++)
    {
        if (contains(b[i].title, keyword) == true)
        {
            found = true;
            cout << "------------------------";
            cout << endl;
            cout << "ISBN: " << b[i].isbn << endl;
            cout << "Title: " << b[i].title << endl;
            cout << "Author: " << b[i].author << endl;
            cout << "Year: " << b[i].year << endl;
            cout << "Edition: " << b[i].edition << endl;
            cout << "Publisher: " << b[i].publisher << endl;
            cout << "Available for loan: " << b[i].available << endl;
            cout << endl;
        }
    }
    if (found == false)
    {
        cout << "No books found." << endl;
    }
}

// search book by author
void searchByAuthor(book b[], int count)
{
    char keyword[50];
    cout << endl;
    cout << "---Search by Author ---" << endl;
    cout << "Enter a keyword in the author name: ";
    cin.ignore();
    cin.getline(keyword, 50);

    bool found = false;
    cout << "Books found: " << endl;
    for (int i = 0; i < count; i++)
    {
        if (contains(b[i].author, keyword) == true)
        {
            found = true;
            cout << "------------------------";
            cout << endl;
            cout << "ISBN: " << b[i].isbn << endl;
            cout << "Title: " << b[i].title << endl;
            cout << "Author: " << b[i].author << endl;
            cout << "Year: " << b[i].year << endl;
            cout << "Edition: " << b[i].edition << endl;
            cout << "Publisher: " << b[i].publisher << endl;
            cout << "Available for loan: " << b[i].available << endl;
            cout << endl;
        }
    }
    if (found == false)
    {
        cout << "No books found." << endl;
    }
}

// search book by publisher
void searchByPublisher(book b[], int count)
{
    char keyword[50];
    cout << endl;
    cout << "---Search by Publisher ---" << endl;
    cout << "Enter a keyword in the publisher name: ";
    cin.ignore();
    cin.getline(keyword, 50);

    bool found = false;
    cout << "Books found: " << endl;
    for (int i = 0; i < count; i++)
    {
        if (contains(b[i].publisher, keyword) == true)
        {
            found = true;
            cout << "------------------------";
            cout << endl;
            cout << "ISBN: " << b[i].isbn << endl;
            cout << "Title: " << b[i].title << endl;
            cout << "Author: " << b[i].author << endl;
            cout << "Year: " << b[i].year << endl;
            cout << "Edition: " << b[i].edition << endl;
            cout << "Publisher: " << b[i].publisher << endl;
            cout << "Available for loan: " << b[i].available << endl;
            cout << endl;
        }
    }
    if (found == false)
    {
        cout << "No books found." << endl;
    }
}

// search book by publication year
void searchByYear(book b[], int count)
{
    int searchYear;
    cout << endl;
    cout << "---Search by Year ---" << endl;
    cout << "Enter the publication year: ";
    cin >> searchYear;

    bool found = false;
    cout << "Books found: " << endl;
    for (int i = 0; i < count; i++)
    {
        if (b[i].year == searchYear)
        {
            found = true;
            cout << "------------------------";
            cout << endl;
            cout << "ISBN: " << b[i].isbn << endl;
            cout << "Title: " << b[i].title << endl;
            cout << "Author: " << b[i].author << endl;
            cout << "Year: " << b[i].year << endl;
            cout << "Edition: " << b[i].edition << endl;
            cout << "Publisher: " << b[i].publisher << endl;
            cout << "Available for loan: " << b[i].available << endl;
            cout << endl;
        }
    }
    if (found == false)
    {
        cout << "No books found." << endl;
    }
}

// function for borrowing books
void borrowBook(book b[], int count)
{
    bool printed = false;
    cout << endl;
    cout << "---Borrow a Book ---" << endl;
    cout << "Available books:" << endl;

    for (int i = 0; i < count; i++)
    {
        if (b[i].available == 'y')
        {
            cout << "ISBN: " << b[i].isbn << " | " << "Title: " << b[i].title << endl;
            printed = true;
        }
    }
    if (printed == false)
    {
        cout << "No books available for borrowing." << endl;
        return;
    }

    char enteredIsbn[20];
    cout << "Enter the ISBN of the book to borrow: ";
    cin.ignore();
    cin.getline(enteredIsbn, 20);

    bool found = false;
    for (int i = 0; i < count; i++)
    {
        if (strcmp(b[i].isbn, enteredIsbn) == 0)
        {
            found = true;
            if (b[i].available == 'y')
            {
                b[i].available = 'n';
                cout << "Book borrowed successfully!" << endl;
            }
            else
            {
                cout << "Sorry, this book is already borrowed." << endl;
            }
        }
    }
    if (found == false)
    {
        cout << "Book not found." << endl;
    }
}

int main()
{
    const int MAX = 50;
    srand(time(0));
    int i = 0;
    book b[MAX];
    char confirmation = 'y';

    int option = 0;

    do
    {
        // display menu
        cout << "===============================" << endl;
        cout << "   LIBRARY MANAGEMENT SYSTEM" << endl;
        cout << "===============================" << endl;
        cout << "1. Add a new book" << endl;
        cout << "2. Search for a book" << endl;
        cout << "3. Display all books & total count" << endl;
        cout << "4. Borrow a book" << endl;
        cout << "5. Exit" << endl;
        cout << "-------------------------------" << endl;
        cout << "Please select an option: ";
        cin >> option;

        if (option == 1) // add books
        {
            if (i >= MAX)
            {
                cout << "Maximum number of books reached." << endl;
            }
            else
            {
                cout << "--- Add a new book ---" << endl;
                cout << "Enter ISBN: ";
                cin.ignore();
                cin.getline(b[i].isbn, 20);
                cout << "Enter title: ";
                cin.getline(b[i].title, 50);
                cout << "Enter author: ";
                cin.getline(b[i].author, 50);
                cout << "Enter publication year: ";
                cin >> b[i].year;
                cout << "Enter edition: ";
                cin.ignore();
                cin.getline(b[i].edition, 10);
                cout << "Enter publisher: ";
                cin.getline(b[i].publisher, 50);
                availability(b[i]);

                cout << endl;
                cout << "Book added successfully." << endl;
                cout << "(Random availability set to: " << b[i].available << ")" << endl;
                cout << endl;
                i++;
            }
        }

        else if (option == 2) // open search menu
        {
            char anotherSearch;
            char searchOption;

            do
            {
                cout << endl;
                cout << "---Search Menu ---" << endl;
                cout << "a. Search by title" << endl;
                cout << "b. Search by author" << endl;
                cout << "c. Search by publication year" << endl;
                cout << "d. Search by publisher" << endl;
                cout << "e. Return to main menu" << endl;
                cout << endl;
                cout << "Select search option: ";
                cin >> searchOption;

                if (searchOption == 'a')
                {
                    searchByTitle(b, i);
                }
                else if (searchOption == 'b')
                {
                    searchByAuthor(b, i);
                }

                else if (searchOption == 'c')
                {
                    searchByYear(b, i);
                }

                else if (searchOption == 'd')
                {
                    searchByPublisher(b, i);
                }

                if (searchOption == 'e')
                {
                    cout << "Returning to main menu..." << endl;
                    anotherSearch = 'n';
                }
                else
                {
                    cout << "Would you like to perform another search? (y/n): ";
                    cin >> anotherSearch;
                    if (anotherSearch == 'n')
                    {
                        cout << "Returning to main menu..." << endl;
                    }
                }

            } while (anotherSearch == 'y');
        }

        // display added books
        else if (option == 3)
        {
            printBooks(b, i);
        }

        // borrow available books
        else if (option == 4)
        {
            borrowBook(b, i);
        }

        else if (option == 5)
        {
            cout << "Exiting program...Goodbye!";
            break;
        }

        if (option != 5)
        {
            cout << "Would you like to perform another operation? (y/n): ";
            cin >> confirmation;
            if (confirmation == 'n')
            {
                cout << "Exiting program...Goodbye!";
                break;
            }
        }

    } while (confirmation != 'n');

    return 0;
}