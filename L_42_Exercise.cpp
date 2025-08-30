#include<iostream>
#include<cmath>
using namespace std;
class simplecalc{
    protected:
        float a,b;
    public:
        void input(){
            cout<<"Enter both numbers:";
            cin>>a>>b;

        }
        void output(){
            cout<<"Sum:"<<(a+b)<<endl;
            cout<<"Substract:"<<(a-b)<<endl;
            cout<<"Multiple:"<<(a*b)<<endl;
            cout<<"division:"<<(a/b)<<endl;
        }
};
class scientificcalc:public simplecalc{
    public:
        void operation(){
            input();
            output();
            cout<<"sin of a:"<<sin(a)<<endl;
            cout<<"cos of b:"<<sin(b)<<endl;
            cout<<"sin of a:"<<sin(a)<<endl;
            cout<<"cos of b:"<<sin(b)<<endl;
            cout<<"a to Power of b "<<pow(a,b);
        }    
};
class hybridcalc:public scientificcalc{
    public:
        void result(){
            cout<<"Thecombine results are"<<endl;
            operation();
        }
};

int main(){
    hybridcalc aman;
    aman.input();
    aman.result();
        
    return 0;
}