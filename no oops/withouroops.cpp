#include <iostream>
#include <string>

class Author {
protected:
    std::string name;
    int id;

  

public:
    // Constructor for Author
    Author(int id, std::string name) {
        this->id = id;
        this->name = name;
    }
      void display() {
        std::cout << "name: " << name << std::endl;
    }
};

class Book  {
public:
    int book_id;
    std::string book_name;
    Author *a;

    void show() {
        std::cout << "book name: " << book_name << std::endl;
        a-> display(); // Call the protected method from Author 
        
    }

    // Constructor for Book, calls Author constructor
    Book(int book_id, std::string book_name, Author *a){
        this->book_id = book_id;
        this->book_name = book_name;
        this->a = a;
    }
};

int main() {
    Author a(101, "yash");
    Book b(1, "c++" ,&a);
    b.show();

    return 0;
}
