#pragma once
#include "Book.h"

class BookItem
{
private:
    string code;
    Book book;

public:
    BookItem(string c, Book b);
    void display();
};
