#include<iostream>
using namespace std;
class A{
    int a;
    public:
        void setData(int a){
            this->a=a;
        }
        void getdata(){
            cout<<"The Value of a is "<<a<<endl;
        }
};
int main(){
    A a;
    a.setData(4);
    a.getdata();    
    return 0;
}