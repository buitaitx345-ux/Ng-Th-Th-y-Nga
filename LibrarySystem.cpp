#include "LibrarySystem.h"
#include <iostream>

using namespace std;

void LibrarySystem::addAccount(Account* account)
{
    accounts.push_back(account);
}

void LibrarySystem::addPublication(Publication* p)
{
    catalog.addPublication(p);
}

void LibrarySystem::searchBook(string keyword)
{
    Publication* p = catalog.searchByTitle(keyword);

    if (p != nullptr)
    {
        p->displayInfo();
    }
    else
    {
        cout << "Book not found." << endl;
    }
}

void LibrarySystem::displayBooks()
{
    catalog.displayAll();
}

Catalog& LibrarySystem::getCatalog()
{
    return catalog;
}
