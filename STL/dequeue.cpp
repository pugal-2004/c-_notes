#include<bits/stdc++.h>

int main(){
    std:: deque<int>dq;//double ended queue
    
    dq.push_back(1);
    dq.push_back(2);
    dq.push_front(3);
    dq.push_front(4);   
    std:: cout<<dq.front()<<std::endl;
    std:: cout<<dq.back()<<std::endl;
    std:: cout<<dq.size()<<std::endl;
    
}
