#include <iostream>
#include <string>

class Author {
protected:
    std::string name;
    int id;

    void display() {
        std::cout << "name: " << name << std::endl;
    }

public:
    // Constructor for Author
    Author(int id, std::string name) {
        this->id = id;
        this->name = name;
    }
};

class Book : public Author {
public:
    int book_id;
    std::string book_name;

    void show() {
        std::cout << "book name: " << book_name << std::endl;
        display(); // Call the protected method from Author 
        
    }

    // Constructor for Book, calls Author constructor
    Book(int book_id, std::string book_name, int id, std::string name)
        : Author(id, name) {
        this->book_id = book_id;
        this->book_name = book_name;
    }
};

int main() {
    Book b(1, "c++", 101, "yash");
    b.show();

    return 0;
}
