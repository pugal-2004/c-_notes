#include <iostream>

int a = 5; // global variable

void print(){
    int a = 10; // local variable
    std :: cout<<a<<std :: endl; // Accessing the local variable
}

int main(){
    print();
    // std :: cout<<a; // Error: 'a' is not declared in this scope
    std :: cout<<::a; // Accessing the global variable using scope resolution operator
    return 0;
}