#include<iostream>
#include<string>


// void add( std:: string hello,int num=2) { // function with a default argument
//     // If no argument is passed, num will default to 2
//     std::cout <<hello << "The number is: " << num+43 << std::endl;

// }



 //reference
// void add(int &num){
//     num += 20;
//    std:: cout<<"The number is: "<<num<<std::endl;
// }

// array

void add(int arr[]){
    arr[0] = 69;
}


int main(){
    // add("Hello",43); // calling the function with no arguments
    // add("hi"); // calling the function with an argument
    int arr[] = {1, 2, 3, 4, 5};
    add(arr); // calling the function with an array argument
    std::cout << "First element of the array after function call: " << arr[0] << std::endl;
    // int num = 6;
    // std:: cout<<"Before function call: "<<num<<std::endl;
    // add(num); // calling the function with a reference argument
    return 0;
}
/*
call by reference 


*/