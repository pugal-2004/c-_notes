#include<bits/stdc++.h>

int main(){
    std:: set<int>s;
    s.insert(9);
    s.insert(8);
    s.insert(3);   
    s.insert(0);
    s.insert(3); //duplicate values are not allowed in set

    s.erase(3); //removes 3 from the set
    s.clear(); //removes all the elements from the set
    for(int i:s){ //int or auto
        std:: cout<<i<<std::endl;
    }
    std:: cout<<s.size()<<std::endl;
    return 0;
}