#include<iostream>
#include<string>

class Person{
    std::string name;
    int age;

    public:
    Person(std:: string n, int a){
        name = n;
        age = a;
    }
    void display(){
    std:: cout<<"Name: "<<name<<",Age:"<<age<<std:: endl;
    }
};


int main(){
    std::string n;
    int a;

    std:: cout<<"Enter name";
    std::cin>>n;

    std::cout<<"Enter age";
    std::cin>>a;

    Person w(n,a);
    w.display();
    return 0;

}