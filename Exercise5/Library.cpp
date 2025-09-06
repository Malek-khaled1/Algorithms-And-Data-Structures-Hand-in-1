#include<iostream>
#include "Library.hpp"

void Library::addBook(int id, int category)
{
    // Check balance of books
    if(category < 0 || category > 15)
    {
        std::cout << "Category: " << category
        << " is not in the valid range [0..15].\n"; 
        return;
    }

    
    
    if(warning(category))
    {
        std::cout << "Warning! Category: " << category
        << " exceeds threshold\n"; 
    }
    // Update num of books in category
    m[category] += 1;
    // place book in library
    books.emplace_back(id, category); // Alternative push_back(Book(id, category))
    
}

int Library::countBooksInCategory(int category) const
{
    // Create iterator
    std::map<int, int>:: const_iterator it = m.find(category);

    // if the category is present
    if(it != m.end())
    {
        return it->second; // return num of books in category
    }

    return 0; // return 0 if category not found
}


void Library::displayAvailableBooks() const
{
    
    bool any = false;
    // Go through books in vector
    for (const auto &book: books)
    {
        // If flag is not raised --> display id, category
        if (!book.isBorrowed())
        {
            std::cout << "ID: " << book.getID() 
            << " Category: " << book.getCategory() << "\n";
            any = true;
        }   
    }    
    if (!any)
    {
        std::cout << "All books borrowed\n";
    }
    
}

void Library::displayBorrowedBooks() const
{
    
    bool any = false; // flag for borrowed books
    for (const auto &book : books)
    {
        if (book.isBorrowed()) // If book os boorowed
        {
            std:: cout << "ID: " << book.getID()
            << " Category: " << book.getCategory() << "\n";  
            
            any = true; // borrowed books >= 1
        }
        
    }
    if (!any)
    {
       std::cout << "No books borrowed\n";  // No books are borrowed
    }
    
    
}

void Library::displayAllBooks() const
{
    if (books.empty())
    {
        std::cout << "No books in library\n";
        return;
    }
    
    for (const auto& book: books)
    {
        std::cout << "ID: " << book.getID() <<
        " Category: " << book.getCategory() << std::endl;
    }
    
}

bool Library::borrowBook(int id)

{
    
    for (auto &book : books)
    {
        if(book.getID() == id && !book.isBorrowed())
        {
            book.borrow();   
            return true;
        }
    }
    
    return false;
}

bool Library::returnBook(int id)
{
    for (auto &book: books)
    {
        if (book.getID() == id && book.isBorrowed()) // if id is valid and book is borrowed
        {
            book.giveBack(); // return book
            return true;
            break; // stop the loop
        }
        
    }
    
    return false;
}


bool Library::warning(int category) 
{
    int sum_valid_books = 0; // counter to valid books
    int valid_category = 0; // counter to valid categories
    for(const auto& [key, value] : m) // go through the map
    
    {
        if(value > 0) // If a category has at least 1 book
        {
            valid_category += 1; // sum the valid categories 
            sum_valid_books += value; // sum the valid books
        }

    }

    if (valid_category == 0)
    {
        return false;
    }
    
    // Calculate the threshold and type cast to double
    double const threshold = (double)sum_valid_books / valid_category * 2;
    // If the number of books (inclusive the new) in threshold exeeds the threshold 
    if (m[category] + 1 > threshold)
    {
        return true;
    }

    return false;
}