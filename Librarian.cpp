#include "Librarian.h"

Librarian::Librarian(string uname, string pwd, string name)
    : Account(uname, pwd, name, "Librarian") {
}

void Librarian::addBook(Book b) {
    cout << "[Librarian - " << fullName << "] Added a new book to library:\n";
    b.displayInfo();
}

void Librarian::manageBookItem(BookItem item) {
    cout << "[Librarian - " << fullName << "] Managing library item code:\n";
    item.display();
}

void Librarian::displayInfo() {
    cout << "--- LIBRARIAN ACCOUNT ---" << endl;
    Account::displayInfo();
}