#include <iostream>
#include <string>


//This keyword is used to refer to the current object of the class


class Car{
    public:
            ~Car(){
            std:: cout<<"Destructor called"<<std::endl;
        }
    std:: string brand;
    int engine;
    Car(int e ,std :: string b ){  //constructor
       this -> brand = b;
       this ->engine  = e;
        std:: cout<<"Constructor called"<<std::endl;
        }
        //destructor

};

int main(){
  std ::  cout<< Car c1(2000,"BMW"); //object creation and constructor called
    Car c2(3000,"Audi");
    
    
    return 0;
}
