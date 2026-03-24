#ifndef POINTERS_VECTORS_LAB_INVENTORY_H
#define POINTERS_VECTORS_LAB_INVENTORY_H

#include <iostream>
#include <vector>
#include "Book.h"

class Inventory {
public:
    void addBook(Book* bookPtr);
    void displayAll() const;
    void removeBook(int index);

    ~Inventory();

private:
    std::vector<Book*> books;
};

#endif //POINTERS_VECTORS_LAB_INVENTORY_H