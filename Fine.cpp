#include "Fine.h"
using namespace std;

// Định nghĩa hàm
void Fine::setFineAmount(double amount) {
    this->fineAmount = amount;
}
void Fine::applyFine() const {
    // Method signature must match the declaration in Fine.h.
}
double Fine::tinhtienphat(Member* docgia, int songaytre) {
    double tongtien = docgia->calculateFine(songaytre);
    return tongtien * 5.000;
}