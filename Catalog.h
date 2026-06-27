#ifndef CATALOG_H
#define CATALOG_H

#include <vector>
#include <string>
#include "Publication.h"

using namespace std;

class Catalog
{
private:
    vector<Publication*> publications;

public:
    void addPublication(Publication* p);

  Publication* searchByTitle(std::string title);
Publication* searchById(std::string id);

    void displayAll();

    vector<Publication*>& getPublications();
};

#endif
