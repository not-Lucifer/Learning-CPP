#include<iostream>
using namespace std;
template<class T1=int ,class T2=char>
class Lucy{
    T1 a;
    T2 b;
    public:
        Lucy(T1 x,T2 y){
            a=x;
            b=y;
        }
        void display(){
            cout<<"The value of a is "<<a<<endl;
            cout<<"The value of b is "<<b<<endl;
        }

};

int main(){
    Lucy<> obj1(5,'c');
    Lucy<float,string> obj2(6.9,"Aman");
    obj1.display();
    cout<<endl;
    obj2.display();

    
    return 0;
}