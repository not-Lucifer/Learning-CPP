#include<iostream>
using namespace std;
class Complex{
    int real, imaginary;
    public:
        void set_data(int a,int b){
            real= a;
            imaginary= b;
        }
        void get_data(){
            cout<<"The complex number is "<<real<<" + "<<imaginary<<"i"<<endl;
        }
};

int main(){
    Complex *ptr = new Complex;
    ptr->set_data(5,4);
    ptr->get_data();
    
    return 0;
}