#include <iostream>

int main(){
    int a = 42;
    int b = 0;
    try{
        if(b==0)
            throw  0;
        int c = a/b ;
    }
    catch(int e){
        std::cout<<"Division by zero error!"<<std::endl;
    }
    
    return 0;
}