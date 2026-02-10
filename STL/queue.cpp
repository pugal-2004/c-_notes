#include<bits/stdc++.h>

int main(){
    std:: queue<int>q;//follows FIFO

    q.push(1);
    q.push(2);
    q.push(3);

    std:: cout<<q.front()<<std::endl;
    std:: cout<<q.back()<<std::endl;
    std:: cout<<q.size()<<std::endl;
    std::cout<<q.empty()<<std::endl;

    q.pop();

    std::cout<<std::endl;
    std:: cout<<q.front()<<std::endl;
    std:: cout<<q.back()<<std::endl;

}