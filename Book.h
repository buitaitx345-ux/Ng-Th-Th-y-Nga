#pragma once
#include "Publication.h"
#include "Author.h"

class Book : public Publication
{
private:
    Author author;
    int pages;

public:
    Book(string t, int y, Author a, int p);
    void displayInfo();
};
