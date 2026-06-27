#include <iostream>
#include "Menu.h"
#include "LibrarySystem.h" 
#include "Book.h"          
#include "Magazine.h"      
#include "Librarian.h"     
#include "Member.h"        
#include "PremiumMember.h" 
#include "Author.h" // Thêm thư viện Author của Ly

using namespace std;

int main() {
    LibrarySystem myLibrary;

    // --- 1. SỬA LỖI TÀI KHOẢN (Thêm tham số Tên) ---
    Librarian* lib = new Librarian("admin_01", "password123", "Nguyen Van Admin");
    Member* mem = new Member("user_01", "123456", "Tran Van User");
    PremiumMember* vipMem = new PremiumMember("vip_01", "vip123", "Le Thi VIP");
    
    // Lưu ý: Thành cần sửa hàm addUser thành addAccount trong LibrarySystem nhé!
    // myLibrary.addUser(lib);
    // myLibrary.addUser(mem);
    // myLibrary.addUser(vipMem);

    // --- 2. SỬA LỖI SÁCH & TẠP CHÍ ---
    // Phải tạo đối tượng Author trước thì mới truyền vào Book được (Giả sử Author nhận 1 tham số là Tên)
    Author auth1("Nguyen Van A"); 
    Author auth2("Tran Van B");
    
    // Book(string t, int y, Author a, int p); -> (Tiêu đề, Năm XB, Tác giả, Số trang)
    Book* book1 = new Book("Lap trinh C++ co ban", 2024, auth1, 350);
    Book* book2 = new Book("Cau truc du lieu", 2023, auth2, 420);
    
    // Magazine(string t, int y, int issue); -> (Tiêu đề, Năm XB, Số phát hành)
    Magazine* mag1 = new Magazine("Tap chi Khoa hoc", 2026, 6);
    
    // myLibrary.getCatalog().addPublication(book1);
    // myLibrary.getCatalog().addPublication(book2);
    // myLibrary.getCatalog().addPublication(mag1);

    cout << "[DEBUG] Da khoi tao du lieu ao (Sach & Tai khoan) thanh cong!" << endl;

    Menu appMenu(myLibrary);
    appMenu.run();

    return 0;
}