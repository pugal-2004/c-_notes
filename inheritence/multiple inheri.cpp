#include <iostream>
#include <string>

// multiple inheritance 

class Father {
public:
    int age = 50;
    std::string name = "John";
    void displayFather() {
        std::cout << "Name: " << Father::name << ", Age: " << age << std::endl;
    }
};

class Mother {
protected:
    int age = 45;
    std::string name = "Jane";
    void displayMother() {
        std::cout << "Name: " << Mother::name << ", Age: " << age << std::endl;
    }
};

class Child : public Father, public Mother { // multiple inheritance
public:
    void show() {
        std:: string name = "jacob"; // explicitly choose Father’s name
        std::cout << "Child's name: " << name << std::endl;
        std::cout << Father::name << std::endl;
        std::cout << "This is child class" << std::endl;
    }

    void displaychild() {
        Father::displayFather(); // accessing parent class method
        Mother::displayMother(); // accessing parent class method
    }
};

int main() {
    Child c;
    c.show();
    c.displaychild();
    return 0;
}
