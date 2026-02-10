#include <iostream>
#include <string>

class Car{
    public:
            ~Car(){
            std:: cout<<"Destructor called"<<std::endl;
        }
    std:: string brand;
    int engine;
    Car(int e ,std :: string b ){  //constructor
        brand = b;
        engine = e;
        std:: cout<<"Constructor called"<<std::endl;
        }
        //destructor

};
//default constructor
// int main(){
//     Car c1;
//     c1.brand="BMW";
//     c1.engine=2000; 
//     std:: cout<<c1.brand<<std::endl;
//     std:: cout<<c1.engine<<std::endl;
//     return 0;
// }
//parameterized constructor




int main(){
    Car c1(2000,"BMW"); //object creation and constructor called
    Car c2(3000,"Audi");
    Car copy = c1; //copy constructor
    std:: cout<<copy.brand<<std::endl;
    std:: cout<<copy.engine<<std::endl;
    Car compy = c2;
    std:: cout<<compy.brand<<std::endl;
    std:: cout<<compy.engine<<std::endl;
    
    return 0;
}

//copy constructor


/*
constructor = special function with the same name as the class
               it is automatically called when an object of a class is created
               it is used to initialize objects of its class
               it is defined inside the class
               it does not have any return type
               it can have default arguments
               we cannot refer to their address
               we can have more than one constructor in a class (constructor overloading)

*/

