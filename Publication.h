#pragma once
#include <iostream>
#include <string>
using namespace std;

class Publication
{
protected:
    string title;
    int year;
    string id;

public:
    // Thêm đoạn code này vào
    std::string getTitle() const {
        return title;
    }
    // Thêm cả getId() nếu Catalog có tìm kiếm theo ID
    std::string getId() const {
        return id; 
    }
    Publication(string t = "", int y = 0);
    virtual void displayInfo() = 0;
    virtual ~Publication() {}
};