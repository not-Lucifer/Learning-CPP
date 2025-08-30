#include<iostream>
using namespace std;

int main(){
    int a = 4;
    int* ptr = &a;
    int *p = new int[5];
    p[0]=1;
    p[1]=1;
    p[2]=2;
    p[3]=3;
    p[4]=4;
    cout<<"The value of a is "<<a<<endl;
    cout<<"The value at ptr is "<<*(ptr)<<endl;
    cout<<"The value of P[0] is "<<p[0]<<endl;
    cout<<"The value of P[1] is "<<p[1]<<endl;
    cout<<"The value of P[2] is "<<p[2]<<endl;
    cout<<"The value of P[3] is "<<p[3]<<endl;
    cout<<"The value of P[4] is "<<p[4]<<endl;
    delete[] p;
    cout<<"The value of P[0] is "<<p[0]<<endl;
    cout<<"The value of P[1] is "<<p[1]<<endl;
    cout<<"The value of P[2] is "<<p[2]<<endl;
    cout<<"The value of P[3] is "<<p[3]<<endl;
    cout<<"The value of P[4] is "<<p[4]<<endl;
   
    return 0;
}