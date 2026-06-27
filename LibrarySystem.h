#ifndef LIBRARYSYSTEM_H
#define LIBRARYSYSTEM_H

#include <vector>
#include "Catalog.h"
#include "Account.h"

using namespace std;

class LibrarySystem
{
private:
    Catalog catalog;

    vector<Account*> accounts;

public:

    void addAccount(Account* account);

    void addPublication(Publication* p);

    void searchBook(string keyword);

    void displayBooks();

    Catalog& getCatalog();
};

#endif
