#include<iostream>
using namespace std;
class simple{
    int data1,data2,data3;
    public:
        simple(int x,int y=9, int z=8){
            data1=x;
            data2=y;
            data3=z;
        }
        void printdata();
};
void simple::printdata(){
    cout<<"The value of data is "<<data1<<", "<<data2<<" and "<<data3<<endl;
}

int main(){
    simple a(1,2,3);
    simple b(1,2);
    simple c(1);
    a.printdata();
    b.printdata();
    c.printdata();   
    return 0;
}