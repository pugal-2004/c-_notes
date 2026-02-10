#include <iostream>
#include <string>

int after(int, int, std::string); // function declaration (prototype)


// void after(int age)
// {
    
//     std:: cout<<"Age  "<<age + 5 <<std::endl;
// }

int main(){
    
    after(24,4,"hello"); // parameter
    after(45,8,"hi");
    
    return 0;
}


int after(int a ,int b, std::string name)
{
    
     std:: cout<<name<<"Age aftert "<<b << "year is "<<a + b <<std::endl;
    return a+b; // this return is not necessary as the function is void
}










/*
Function 
- input 
- reuseability


Declaration
- definition (initialization)
- call (use)

Function parameters
- pass by value


*/