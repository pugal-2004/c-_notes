#include <iostream>
#include <string>

// hybrid inheritance 
// combination of two or more types of inheritance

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

class Child : public Father, public Mother {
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

class GrandChild1 : public Child {
    public:
    void displayGrandChild(){
        std::cout << "This is 1'st grand child class" << std::endl;
        displaychild(); // accessing parent class method
       
    }

};

class GrandChild2 : public Child {
    public:
    
    void display2GrandChild(){
        std:: cout << "This is a 2'nd grand child class" << std::endl;
        displaychild(); // accessing parent class method
        
        
    }

};

int main() {
    GrandChild1 gc;
    gc.displayGrandChild();

    GrandChild2 gc2;
    gc2.display2GrandChild();
    return 0;
}
