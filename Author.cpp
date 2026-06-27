#include "Author.h"

Author::Author(string n)
{
    name = n;
}

string Author::getName()
{
    return name;
}

void Author::setName(string n)
{
    name = n;
}