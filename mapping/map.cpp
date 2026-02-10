#include<bits/stdc++.h>
#include<string>

int main(){
   std:: map<std::string,int>m; //key value pair
    m["a"] = 24;
    m["v"] = 22;
    m["r"] = 21;

    for(auto i:m){
        std:: cout<<i.first<<" "<<i.second<<std::endl;
    }
    return 0;
}