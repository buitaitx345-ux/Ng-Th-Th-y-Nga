#pragma once
#include "Account.h"
#include "Book.h"
#include "BookItem.h"

class Librarian : public Account {
public:
    Librarian(string uname, string pwd, string name);

    void addBook(Book b);
    void manageBookItem(BookItem item);
    void displayInfo() override;
};
