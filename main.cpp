//Author: Kobe Daoheung
//Date: 3/23/26
//Assignment: Pointers_Vectors_Lab
//Menu code started from: https://yosemite.instructure.com/courses/70824/pages/c++-menu-program-code-sample

#include <iostream>
#include "Inventory.h"
#include "Book.h"
#include <limits>

//function prototypes
int displayMenu();
void runMenu();


int main() {
    // Initialization
    runMenu();
    // Cleanup
    return 0;
}
// Function to display the menu
int displayMenu() {
    std::cout << "\nBook Inventory Menu:\n";
    std::cout << "1. Add Book\n";
    std::cout << "2. Display All Books\n";
    std::cout << "3. Remove Book\n";
    std::cout << "0. Exit\n";
    std::cout << "Enter your choice: ";

    int choice;
    std::cin >> choice;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return choice;
}
// Function to run the menu loop
void runMenu() {
    int choice; //The menu selection
    Inventory store;
    do {
        //Get a menu selection
        choice = displayMenu();
        //Carry out the menu selection (should call functions)
        switch (choice) {
            case 1: {
                std::string title;
                std::string author;
                double price;

                std::cout << "Add Book\n";

                std::cout << "Enter book title: ";
                std::getline(std::cin, title);

                std::cout << "Enter book author: ";
                std::getline(std::cin, author);

                std::cout << "Enter book price: ";
                std::cin >> price;

                Book* book = new Book(title, author, price);

                store.addBook(book);

                std::cout << "Book added successfully.\n";

                break;
            }
            case 2: {
                store.displayAll();
                break;
            }
            case 3: {
                int index;
                std::cout << "Enter the index of the book to remove (Index starts at 0): ";
                std::cin >> index;

                store.removeBook(index);
                break;
            }
            case 0: {
                std::cout << "Exiting program.\n";
                break;
            }
            default: {
                std::cout << "Invalid choice. Please try again.\n";
                break;
            }
        }
        //End of menu selection if 0 was selected
    } while (choice != 0);
}