cmake_minimum_required(VERSION 4.0)
project(Pointers_Vectors_Lab)

set(CMAKE_CXX_STANDARD 20)

add_executable(Pointers_Vectors_Lab main.cpp
        book.cpp
        Inventory.cpp
        Book.h
        Inventory.h)
