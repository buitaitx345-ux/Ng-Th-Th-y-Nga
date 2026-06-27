#pragma once
#pragma once
#include <string>
#include <iostream>
using namespace std;

class Account {
protected:
    string username;
    string password;
    string fullName;
    string role;

public:
    Account(string uname = "", string pwd = "", string name = "", string r = "User")
        : username(uname), password(pwd), fullName(name), role(r) {
    }
    virtual ~Account() {}

    string getUsername() { return username; }
    string getFullName() { return fullName; }
    string getRole() { return role; }

    bool login(string uname, string pwd) { return (username == uname && password == pwd); }

    virtual void displayInfo() {
        cout << "Username: " << username << "\nFull Name: " << fullName << "\nRole: " << role << endl;
    }
};