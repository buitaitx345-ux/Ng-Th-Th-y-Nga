#include "PremiumMember.h"

PremiumMember::PremiumMember(string uname, string pwd, string name)
    : Member(uname, pwd, name) {
    this->role = "PremiumMember";
}

double PremiumMember::calculateFine(int days) {
    if (days <= 0) return 0.0;
    return days * 2000.0; 
}

void PremiumMember::displayInfo() {
    cout << "--- PREMIUM MEMBER ACCOUNT (VIP) ---" << endl;
    Account::displayInfo();
    cout << "Borrowed Books Count: " << borrowedItems.size() << endl;
}