#pragma once
#include <string>
#include <iostream>
using namespace std;
class Notification {
	public:
		void sendNotification(int userId, double fineAmount) {
			cout << "Gui User ID: " << userId << ". Ban bi phat: VND" << fineAmount << endl;
		}
};