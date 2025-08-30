#include<iostream>
using namespace std;
int count=0;
class num{
    public:
        num(){
            count++;
            cout<<"This is the time when constructor is called for object number"<<count<<endl;
        }
    ~num(){
        cout<<"This is time when destructor is destroyed for object number"<<count<<endl;
        count--;
    }

};

int main(){
    num n1;
    cout<<"Start main"<<endl;
    {
        cout<<"Block start"<<endl;
        num n2,n3;
        cout<<"Block end"<<endl;
    }
    cout<<"Back to main"<<endl;
    return 0;
}