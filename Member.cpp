#include "Member.h"

Member::Member(string uname, string pwd, string name)
    : Account(uname, pwd, name, "Member") {
}

double Member::calculateFine(int days) {
    if (days <= 0) return 0.0;
    return days * 5000.0;
}

void Member::borrowBook(BookItem item) {
    borrowedItems.push_back(item);
    cout << "Member [" << fullName << "] successfully borrowed item:\n";
    item.display();
}

void Member::displayInfo() {
    cout << "--- MEMBER ACCOUNT ---" << endl;
    Account::displayInfo();
    cout << "Borrowed Books Count: " << borrowedItems.size() << endl;
}