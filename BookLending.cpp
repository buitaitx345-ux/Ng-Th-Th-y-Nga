#include "BookLending.h"
#include "Fine.h"
#include "Notification.h"
#include <iostream>
using namespace std;
BookLending::BookLending(int bId, int uId, string lDate, string dDate) {
    bookId = bId;
    userId = uId;
    lendingDate = lDate;
    dueDate = dDate;
}
string BookLending::getLendingInfo() const {
    return "Book ID: " + to_string(bookId) +
        ", User ID: " + to_string(userId) +
        ", Lending Date: " + lendingDate +
        ", Due Date: " + dueDate;
}
void BookLending::checkOverdue(string currentDate,Member* member, Fine* fine, Notification* notification) {
    if (currentDate > dueDate) {
        double money = fine->tinhtienphat(member, 1);
        fine->setFineAmount(money);
        fine->applyFine();
        notification->sendNotification(userId, money);
    }
}