#include <iostream>
#include <string>

class Student{
    private:
    std:: string name;
    int roll_no;
    public:
   Student(std:: string n, int r){ //parameterized constructor
    this ->name = n;
    this ->roll_no  = r;
}
    void display(){
    std:: cout<<"Name: "<<name<<std::endl;
    std:: cout<<"Roll No: "<<roll_no<<std::endl;

}
};
int main(){
    Student s1("John",101);
    s1.display();
    return 0;
}
