#pragma once
class Member {
public:
    virtual double calculateFine(int days) { return days * 5.000; }
    virtual ~Member() {}
};
class Fine {
private:
    double fineAmount;
public:
    Fine();
    void setFineAmount(double amount);
    void applyFine() const;
    double tinhtienphat(Member* docgia, int songaytre);
};