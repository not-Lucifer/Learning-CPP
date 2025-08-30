#include<iostream>
using namespace std;
class base1{
    public:
        void greet(){
            cout<<"Hello World"<<endl;
        }
};
class base2{
    public:
        void greet(){
            cout<<"How are you?"<<endl;
        }
};
class derived:public base1, public base2{
    public:
        void greet(){
            base2::greet();
        }
};

int main(){
    base1 b1obj;    
    base2 b2obj;
    b1obj.greet();    
    b2obj.greet();
    derived obj;
    obj.greet();    
    return 0;
}