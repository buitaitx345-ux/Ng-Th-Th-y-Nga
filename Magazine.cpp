#include "Magazine.h"

Magazine::Magazine(string t, int y, int issue)
    : Publication(t, y)
{
    issueNumber = issue;
}

void Magazine::displayInfo()
{
    cout << "MAGAZINE\n";
    cout << "Title: " << title << endl;
    cout << "Year: " << year << endl;
    cout << "Issue: " << issueNumber << endl;
}