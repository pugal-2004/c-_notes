#include <iostream>
#include <string>

class Person {
protected:   // allow access in derived class
    std::string name;
    int age;

public:
    Person(std::string n, int a) {
        name = n;
        age = a;
    }
};

class Student : public Person {
    int roll_no;

public:
    Student(std::string n, int a, int r) : Person(n, a) {
        roll_no = r;
    }

    void display() {
        std::cout <<"name: "<< name << "age: " << age << "Roll_no: " << roll_no << std::endl;
    }
};

int main() {
    std::string n;
    int a, r;

    std::cout << "Enter name "<<std::endl;
    std::cin >> n;
    std::cout << "Enter age "<<std::endl;
    std::cin >> a;
    std::cout << "Enter roll number "<<std::endl;
    std::cin >> r;

    Student s(n, a, r);
    s.display();

    return 0;
}
