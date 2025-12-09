cmake_minimum_required(VERSION 4.0)
project(BookStore_main)

set(CMAKE_CXX_STANDARD 14)

include_directories(BookStore-main)

add_executable(BookStore_main
        BookStore-main/Book.cpp
        BookStore-main/Book.h
        BookStore-main/BookSet.cpp
        BookStore-main/BookSet.h
        BookStore-main/Magazine.cpp
        BookStore-main/Magazine.h
        BookStore-main/main.cpp
        BookStore-main/PrintedMedia.cpp
        BookStore-main/PrintedMedia.h)
