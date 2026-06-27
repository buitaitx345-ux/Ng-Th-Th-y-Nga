#ifndef MENU_H
#define MENU_H

#include "LibrarySystem.h" // Import hệ thống lõi của Thành

class Menu {
private:
    LibrarySystem& library; // Tham chiếu đến hệ thống thư viện chính

public:
    // Constructor nhận vào hệ thống thư viện
    Menu(LibrarySystem& lib);

    // Hiển thị giao diện menu
    void displayMenu();

    // Vòng lặp chạy chương trình chính (chứa switch-case)
    void run();
};

#endif