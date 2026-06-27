#pragma once
#include "Account.h"
#include "BookItem.h"
#include <vector>

class Member : public Account {
protected:
    vector<BookItem> borrowedItems;

public:
    Member(string uname, string pwd, string name);

    virtual double calculateFine(int days);

    void borrowBook(BookItem item);
    void displayInfo() override;
};