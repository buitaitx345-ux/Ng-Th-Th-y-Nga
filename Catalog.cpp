#include "Catalog.h"
#include <iostream>

using namespace std;

void Catalog::addPublication(Publication* p)
{
    publications.push_back(p);
}

Publication* Catalog::searchByTitle(std::string title) {
    // Logic tìm theo tên
    for (Publication* p : publications)
    {
        if (p->getTitle() == title)
            return p;
    }

    return nullptr;
}

Publication* Catalog::searchById(std::string id) {
    for (Publication* p : publications)
    {
        if (p->getId() == id)
            return p;
    }

    return nullptr;
}

void Catalog::displayAll()
{
    for (Publication* p : publications)
    {
        p->displayInfo();
        cout << endl;
    }
}

vector<Publication*>& Catalog::getPublications()
{
    return publications;
}
