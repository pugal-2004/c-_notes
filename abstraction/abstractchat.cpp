#include <iostream>

class Animal{
    public:
    virtual void sound() = 0; //pure virtual function
    virtual void move() = 0; //pure virtual function

};

class Dog: public Animal{
    public:
    void sound(){
        std::cout<<"woof woof "<<std::endl;
    }
    void move(){
        std::cout<<"Dog runs fast"<<std::endl;

    }
};

class Cat: public Animal{
    public:
    void sound(){
        std::cout<<"meow meow"<<std::endl;

    }
    void move(){
        std::cout<<"cat moves slowly"<<std::endl;
    }
};

class Fish : public Animal {
public:
    void sound() override {
        std::cout << "Fish makes bubble sounds " << std::endl;
    }
    void move() override {
        std::cout << "Fish swims in water." << std::endl;
    }
};

int main(){
    Animal *a1 = new Dog();
    Animal *a2 = new Cat();

    Animal *a3 = new Fish();
    a3->sound();
    a3->move(); 
    a2->sound();
    a2->move();

    a1->sound();
    a1->move();
    return 0;
}