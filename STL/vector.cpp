#include<bits/stdc++.h>

int main(){
    std:: vector<int> v = {1,23,3,5,6};
    // for (auto i:v){ //for each loop
    //     std::cout<<i<<std::endl;
    // }

    v.push_back(7); //adds element at the end
    v.push_back(8);

   std::cout<< v.back()<<std::endl; //gives last element of vector
   std::cout<< v.front()<<std::endl; //gives first element of vector
}