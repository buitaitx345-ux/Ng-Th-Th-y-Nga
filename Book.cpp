#include "Book.h"

Book::Book(string t, int y, Author a, int p)
    : Publication(t, y)
{
    author = a;
    pages = p;
}

void Book::displayInfo()
{
    cout << "BOOK\n";
    cout << "Title: " << title << endl;
    cout << "Year: " << year << endl;
    cout << "Author: " << author.getName() << endl;
    cout << "Pages: " << pages << endl;
}