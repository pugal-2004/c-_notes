#include <iostream>

class A{
    public:
    void show(){
        std:: cout<<"show A"<<std::endl;
    }
};

class B : virtual public A{
  
};

class C : virtual public A{
  
};

class D : public B, public C{
  
};



int main(){
    D d;
    d.show();
    std:: cout<<"diamond problem is executed sucessfully"<<std:: endl;
    return 0;
}