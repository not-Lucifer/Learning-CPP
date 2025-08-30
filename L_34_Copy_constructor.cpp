#include<iostream>
using namespace std;
class Number{
    int a;
    public:
        Number(){
            a=0;
        }
        Number(int num){
            a=num;
        }
        Number(Number &obj){
            a=obj.a;
        }
        void display(){
            cout<<a<<endl;
        }
};

int main(){
    Number x,y,z(45),z1;
    x.display();
    y.display();
    z.display();
    z1=z;
    z1.display();
    Number z2(z);
    z2.display();
    return 0;
}