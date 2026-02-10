#include <iostream>

int main() {
//    int age = 25;
//    int *ptr;
//    ptr = new int; // Dynamically allocate memory for an integer
//    *ptr = 24; // Assign the value of age to the allocated memory
//    std:: cout <<  *ptr;
int num;
    std::cout << "Enter the number of student: ";
    std::cin >> num;

    int *arr = new int[num]; // Dynamically allocate memory for an array of integers
    std::cout << "Enter " << num << " of students: ";
    
    for (int i = 0; i < 6; ++i) {
        std::cin >> arr[i];
    }
     for (int i = 0; i < 6; ++i) {
        std::cout << arr[i];
    }
    return 0;
}