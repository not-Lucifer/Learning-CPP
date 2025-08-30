#include<iostream>
using namespace std;
class Base{
    public:
        int base_var;
        virtual void display(){
            cout<<"The value of base var is "<<base_var<<endl;
        }
};
class Derived: public Base{
    public:
        int var_derived=35;
        void display(){
            cout<<"The value of base var is "<<base_var<<endl;        
            cout<<"The value of derived var is "<<var_derived<<endl;
        }
};

int main(){
    Base *base_pointer;
    Derived obj_derived;
    base_pointer = &obj_derived;
    base_pointer->base_var=34;
    base_pointer->display();
    Derived *derived_pointer = &obj_derived;
    derived_pointer->var_derived=460;
    derived_pointer->base_var=1460;
    derived_pointer->display();  
    return 0;
}