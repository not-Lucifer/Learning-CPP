#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
        complex(int x, int y);
        complex(){
            a=0;
            b=0;
        }
        complex(int x){
            a=x;
            b=0;
        }
        void print(void){
            cout<<a<<" + i"<<b<<endl;
        }
};
complex::complex(int x, int y){
    a=x;
    b=y;
}
int main(){
    complex o1(4,5);
    complex o2;
    complex o3(10);
    o1.print();
    o2.print();
    o3.print();
    return 0;
}