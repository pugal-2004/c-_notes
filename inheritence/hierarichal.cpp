#include <iostream>
#include <string>

// multilevel inheritance 

class Father {
public:
    int age = 50;
    std::string name = "John";
    void displayFather() {
        std::cout << "Name: " << Father::name << ", Age: " << age << std::endl;
    }
};

// class Mother {
// protected:
//     int age = 45;
//     std::string name = "Jane";
//     void displayMother() {
//         std::cout << "Name: " << Mother::name << ", Age: " << age << std::endl;
//     }
// };

class Child : public Father{
public:
    void show() {
        std:: string name = "jacob"; // explicitly choose Father’s name
        std::cout << "Child's name: " << name << std::endl;
        std::cout << Father::name << std::endl;
        std::cout << "This is child class" << std::endl;
    }

    void displaychild() {
        Father::displayFather(); // accessing parent class method
        // Mother::displayMother(); // accessing parent class method
    }
};

class GrandChild1 : public Child {
    public:
    void displayGrandChild(){
        displaychild(); // accessing parent class method
        std::cout << "This is grand child class" << std::endl;
    }

};

class GrandChild2 : public Child {
    public:
    void displayGrandChild(){
        displaychild(); // accessing parent class method
        std::cout << "This is grand child class" << std::endl;
    }

};

int main() {
    GrandChild1 gc;
    gc.displayGrandChild();

    GrandChild2 gc2;
    gc2.show();
    return 0;
}
