#include<iostream>
using namespace std;
class base1{
    int b1;
    public:
        base1(int a){
            b1=a;
            cout<<"Base1 constructor called"<<endl;
        }
        void displayb1(){
            cout<<b1<<endl;
        }
};
class base2{
    int b2;
    public:
        base2(int b){
            b2=b;
            cout<<"Base2 constructor called"<<endl;
        }
        void displayb2(){
            cout<<b2<<endl;
        }
};
class Derived:public base1,public base2{
    int derived1, derived2;
    public:
        Derived(int a,int b, int c, int d):base1(a),base2(b){
            derived1=c;
            derived2=d;
        }
        void display(){
            cout<<derived1<<endl;
            cout<<derived2<<endl;
        }
};
int main(){
    Derived aman(1,2,3,4);
    aman.displayb1();    
    aman.displayb2();    
    aman.display();    
    return 0;
}