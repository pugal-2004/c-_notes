#include <iostream>

//accsess specifier
class Remote{
    private:
    void TurnOn(){
        std::cout<<"Turn on"<<std::endl;
    }
    public:
    void on(){
        TurnOn();
        std::cout<<"Remote on"<<std::endl;
    }
};


int main(){
        Remote r;
        r.on();
    std:: cout<<"abstraction class is executed sucessfully"<<std:: endl;
        return 0;
}

/*
abstraction - hiding unwanted details from the user
        1. Acess specifier
        2.Abstract class
*/