#include <iostream>
#include <string>


//very simialr to struct in C++
//it is a blueprint for creating objects
class student{
     public:  //access specifier
     int roll_no;  //attributes
     std:: string name;
     int display(); //method or function  declaration

    // int display(){
    //     std:: cout<<name<<std::endl;
    //     std:: cout<<roll_no<<std::endl;
    //     return 0;
    // }
};

//function definition outside the class
    int student::display(){ //(:: = scope resolution operator)
        std:: cout<<name<<std::endl;
        std:: cout<<roll_no<<std::endl;
        return 0;
    }



int main(){

    student s1; //object creation 1

    s1.roll_no=101;
    s1.name="Harry";
    s1.display();

    student s2; //object creation 2
    s2.roll_no=102;
    s2.name="Rohan";
    std:: cout<<"The name of student is "<<s2.name<<std::endl;
    return 0;
}

/*

oops = object oriented programming system
object
methods & functions


*/