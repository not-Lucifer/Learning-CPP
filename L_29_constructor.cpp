#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
        complex(void);
        void print(void){
            cout<<a<<" + i"<<b<<endl;
        }
};
complex::complex(void){
    a=10;
    b=20;
}
int main(){
    complex o1,o2,o3;
    o1.print();
    o2.print();
    o3.print();
    return 0;
}