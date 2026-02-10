#include<iostream>
#include<bits/stdc++.h>


int main(){
    std:: stack<int> st;//follows LIFO

    st.push(1);
    st.push(2);

    std:: cout<<st.top()<<std:: endl;
    // st.pop();
    // std:: cout<<st.top()<<std:: endl;

    std:: cout<<st.size()<<std:: endl;
    std:: cout<<st.empty()<<std:: endl; // 0 means false, 1 means true
}