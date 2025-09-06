#ifndef LIBRARY_HPP
#define LIBRARY_HPP
#include<stdlib.h>
#include<vector> 
#include<string>
#include<algorithm>
#include<map>
#include "Book.hpp"

class Library{

private:
    std::vector<Book> books; // vector to manage objects of books
    std::map<int, int> m; // map for num of books in categories 

public:

    Library(){};
    ~Library(){};
    int countBooksInCategory(int category) const;
    
    bool returnBook(int id);
    bool borrowBook(int id);
    bool warning(int category) ;
    
    void addBook(int id, int category); 
    void displayBorrowedBooks() const; 
    void displayAvailableBooks() const; 
    void displayAllBooks() const;
};


#endif