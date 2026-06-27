#pragma once
#include <string>
using namespace std;
class Member;
class Fine;
class Notification;
class BookLending {
private:
    int bookId;
    int userId;
    string lendingDate;
    string dueDate;
public:
    BookLending(int bId, int uId, string lDate, string dDate);
    string getLendingInfo() const;
    void checkOverdue(string currentDate, Member* member, Fine* fine, Notification* notification);
};