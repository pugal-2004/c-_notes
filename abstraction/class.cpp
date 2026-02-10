#include <iostream>

class Remote{
    public:
    virtual void on()=0; //pure virtual function
};

class Samsung: public Remote{
    public:
    void on()override{
        std:: cout<<"Samsung TV is ON"<<std:: endl;
    }
};

class Lgtv : public Remote{
    public:
    void on()override{
        std:: cout<<"LG TV is ON"<<std:: endl;
    }
};
int main(){
        // Remote r;
        // r.on();
        // Lgtv l;
        // l.on();
        Remote *r = new Samsung();
        r->on();
        
    std:: cout<<"abstraction class is executed sucessfully"<<std:: endl;
        return 0;
}