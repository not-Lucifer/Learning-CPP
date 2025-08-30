#include<iostream>
using namespace std;
template <class T1,class T2>
float avg(T1 a,T2 b){
    float av=(a+b)/2;
    return av;
}


int main(){
    float a = avg(5,4.8);
    cout<<a;
    
    return 0;
}