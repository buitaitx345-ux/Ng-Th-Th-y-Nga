#include "BookItem.h"

BookItem::BookItem(string c, Book b)
    : book(b)
{
    code = c;
}

void BookItem::display()
{
    cout << "Code: " << code << endl;
    book.displayInfo();
}