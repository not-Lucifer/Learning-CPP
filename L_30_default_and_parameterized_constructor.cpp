#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
        complex(int x, int y);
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
    complex o2 = complex(5,6);
    complex o3(10,0);
    o1.print();
    o2.print();
    o3.print();
    return 0;
}