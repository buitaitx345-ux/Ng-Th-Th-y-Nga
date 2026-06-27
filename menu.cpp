#include "Menu.h"
#include <iostream>
#include <string>

using namespace std;

Menu::Menu(LibrarySystem& lib) : library(lib) {}

void Menu::displayMenu() {
    cout << "\n======================================" << endl;
    cout << "   HE THONG QUAN LY THU VIEN (OOP)" << endl;
    cout << "======================================" << endl;
    cout << "1. Dang nhap" << endl;
    cout << "2. Tim sach" << endl;
    cout << "3. Muon sach" << endl;
    cout << "4. Tra sach (Kiem tra qua han & Phat)" << endl;
    cout << "0. Thoat chuong trinh" << endl;
    cout << "======================================" << endl;
    cout << "Nhap lua chon cua ban: ";
}

void Menu::run() {
    int choice;
    string inputKeyword;
    
    do {
        displayMenu();
        cin >> choice;
        
        // Xóa bộ đệm sau khi nhập số để tránh trôi lệnh nhập chuỗi
        cin.ignore(); 

        switch (choice) {
            case 1:
                cout << "\n--- CHUC NANG DANG NHAP ---" << endl;
                // library.login(); // Gọi hàm đăng nhập từ LibrarySystem của Thành/Nga
                cout << "Tinh nang dang duoc ket noi..." << endl;
                break;
            case 2:
                cout << "\n--- CHUC NANG TIM SACH ---" << endl;
                cout << "Nhap ten sach hoac ma sach de tim: ";
                getline(cin, inputKeyword);
                // Đa hình Overloading: gọi hàm search theo string từ Catalog của Thành
                // library.getCatalog().search(inputKeyword); 
                cout << "Dang tim kiem sach: " << inputKeyword << "..." << endl;
                break;
            case 3:
                cout << "\n--- CHUC NANG MUON SACH ---" << endl;
                // library.borrowBook(...); // Tích hợp với BookLending của Như
                cout << "Tinh nang dang duoc ket noi..." << endl;
                break;
            case 4:
                cout << "\n--- CHUC NANG TRA SACH ---" << endl;
                // library.returnBook(...); // Tích hợp lớp Fine tính tiền phạt của Như
                cout << "Tinh nang dang duoc ket noi..." << endl;
                break;
            case 0:
                cout << "\nTam biet! Hen gap lai." << endl;
                break;
            default:
                cout << "\nLoi: Lua chon khong hop le. Vui long chon lai (0-4)!" << endl;
                break;
        }
    } while (choice != 0);
}