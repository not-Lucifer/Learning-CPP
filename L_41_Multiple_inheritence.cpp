#include<iostream>
using namespace std;
class base1{
    protected:
        int base1int;
    public:
        void set_base1int(int);
};
class base2{
    protected:
        int base2int;
    public:
        void set_base2int(int);
};
class derived : public base1,public base2{
    public:
        void show(){
            cout<<"Base 1 int ="<<base1int<<endl;
            cout<<"Base 2 int ="<<base2int<<endl;
            cout<<"the sum is "<<base1int+base2int<<endl;

        }
};
void base1::set_base1int(int a){
    base1int=a;
}
void base2::set_base2int(int a){
    base2int=a;
}

int main(){
    derived aman;
    aman.set_base1int(5);
    aman.set_base2int(15);
    aman.show();
    
    return 0;
}