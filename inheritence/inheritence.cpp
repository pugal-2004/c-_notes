#include <iostream>
#include <string>

//inheritence 

//protected members are accessible in derived class(protected)
class Parent{
    public:
    int age = 50;
    std::string name = "John";
    void display(){
        std::cout << "Name: " << name << ", Age: " << age << std::endl;
    }
};

class Child : public Parent {
    public:
    void show(){
        std:: cout<<name<<std::endl; //accessing parent class member
        std::cout << "This is child class" << std::endl;
    }
};
int main(){
    Child c;
    c.display();
    return 0;
}

/*
sinle inheritance: A class inherits from one base class.
multiple inheritance: A class inherits from more than one base class.
multilevel inheritance: A class inherits from a derived class, forming a chain of inheritance.
hierarchial inheritance: Multiple classes inherit from a single base class.
hybrid inheritance: A combination of two or more types of inheritance.
*/