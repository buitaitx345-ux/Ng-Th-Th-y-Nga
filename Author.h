#pragma once
#include <iostream>
#include <string>
using namespace std;

class Author
{
private:
    string name;

public:
    Author(string n = "");
    string getName();
    void setName(string n);
};
