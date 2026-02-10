#include <iostream>
#include <string>

//compile time polymorphism example
// class Remote{
//     public:
//     void show(){
//         std::cout<<"Remote "<<std::endl;
//     }

//     void show(int i){
//         std::cout<<"Remote "<<i<<std::endl;
//     }
// };

// function overridding

class Remote{ // base class
    public:

    // virtual void show() = 0; //pure virtual function
    virtual void  show(){
        std::cout<<"Remote "<<std::endl;
    }

    
};

class Tv : public Remote{
    public:
    void show() override{ // override keyword use for  good practice
        std::cout<<"Tv Remote"<<std::endl;
    }
};

class Ac : public Remote{
    public:
    void show(){
        std::cout<<"Ac Remote"<<std::endl;
    }
};



int main(){
    Remote *r; //base class 
    Tv t; //derived class 
    Ac a;
    //t.show();
    r = &t;
    r->show(); //run time polymorphism(-> dynamic binding)
    r = &a;
    r->show();
    // a.show();
    
    std:: cout<<"plymorphism is executed sucessfully"<<std::endl;
    return 0;

}



/*
polymorphism: ability to take more than one form
1. compile time polymorphism (static binding)
    a. function overloading
    b. operator overloading
2. run time polymorphism (dynamic binding)
    a. virtual function 
*/