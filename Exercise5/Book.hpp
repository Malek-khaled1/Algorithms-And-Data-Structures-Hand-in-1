#ifndef BOOK_HPP
#define BOOK_HPP
#include<stdlib.h> 
#include<string>

class Book
{
    private:
        int id; // Identifier for the book
        int category; // Category for the book 
        bool borrowed; 


    public:
        explicit Book(int id, int category): 
        id{id}, category{category}, borrowed{false}{};
        // Return ID
        int getID() const {return id;}
        // Return category
        int  getCategory() const {return category;}
        // Check if the book is borrowed
        bool isBorrowed() const {return borrowed;}


        // Borrow method
        void borrow() {borrowed = true;}
        void giveBack() {borrowed = false;}


};



#endif
