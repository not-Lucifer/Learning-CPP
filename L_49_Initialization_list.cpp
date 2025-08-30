#include<iostream>
using namespace std;
class Number{
    int a,b;
    public:
        Number(int i, int j):a(i),b(j){
            cout<<"The value of a is "<<a<<endl;
            cout<<"The value of b is "<<b<<endl;
        }
};

int main(){
    Number x(5,4);
    
    return 0;
}