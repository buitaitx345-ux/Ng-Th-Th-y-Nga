#pragma once
#include "Member.h"

class PremiumMember : public Member {
public:
    PremiumMember(string uname, string pwd, string name);
    double calculateFine(int days) override;

    void displayInfo() override;
};