#ifndef POINTERS_VECTORS_LAB_BOOK_H
#define POINTERS_VECTORS_LAB_BOOK_H
#include <iostream>
#include <string>

class Book {
public:

    Book();
    Book(std::string title, std::string author, double price);

    ~Book();

    void displayInfo() const;

private:

    std::string title;
    std::string author;
    double price;
};

#endif //POINTERS_VECTORS_LAB_BOOK_H