#include<iostream>

class Vehicle{
    public:
    virtual void start() = 0;
    virtual void stop() = 0;
    virtual ~Vehicle(){}
};

class Car: public Vehicle{
    int seats;
    public:
    Car(int s){
        seats = s;
    }
    void start()override{
        std::cout<<"car started"<<seats<<std::endl;
    }
    void stop()override{
        std::cout<<"car stopped"<<std::endl;
    }
};

class Bike : public Vehicle{
    int enginecc;
    public:
    Bike(int cc){
        enginecc = cc;
    }
    void start()override{
        std::cout<<"bike started with "<< enginecc<<"enginecc"<<std::endl;
    }
    void stop()override{
        std::cout<<"bike stopped"<<std::endl;
    }
};

class Bus: public Vehicle{
    int capacity;
    public:
    Bus(int c){
        capacity = c;

    }
    void start()override{
        std::cout<<"bus started with capacity of "<<capacity<<std::endl;
    }
    void stop()override{
        std::cout<<"bus stopped"<<std::endl;
    }
};

int main(){
    Vehicle *v1 = new Car(25);
    v1->stop();
    v1->start();    

    Vehicle *v;

    int choose;

    std::cout<<"choose vehicle 1.car 2.bike 3.bus"<<std::endl;
    std::cin>>choose;
    if(choose == 1){
        int seats;
        std::cout<<"enter number of seats"<<std::endl;
        std::cin>>seats;
        v = new Car(seats);
    }
    else if(choose == 2){
        int enginecc;
        std::cout<<"enter enginecc"<<std::endl;
        std::cin>>enginecc;
        v = new Bike(enginecc);

    }
    else if(choose == 3){
        int capacity;
        std::cout<<"enter capacity"<<std::endl;
        std::cin>>capacity;
        v = new Bus(capacity);
    }
    else{
        std::cout<<"invalid choice"<<std::endl;
        return 0;
    }
    v->start();     
    v->stop();
  
    delete v;
    return 0;
}