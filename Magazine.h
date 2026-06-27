#pragma once
#include "Publication.h"

class Magazine : public Publication
{
private:
    int issueNumber;

public:
    Magazine(string t, int y, int issue);
    void displayInfo();
};