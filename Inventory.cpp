#include "Inventory.h"
#include <iostream>

void Inventory::addBook(Book* bookPtr) {
    books.push_back(bookPtr);
}

void Inventory::displayAll() const {
    if (books.empty()) {
        std::cout << "Inventory is empty" << std::endl;
        return;
    }
    for (int i = 0; i < books.size(); i++) {
        books[i]->displayInfo();
    }
}

void Inventory::removeBook(int index) {
    if (index < 0 || index >= books.size()) {
        std::cout << "Invalid index" << std::endl;
        return;
    }

    delete books[index];
    books.erase(books.begin() + index);
}

Inventory::~Inventory() {
    for (Book* ptr : books) {
        delete ptr;
    }
}
