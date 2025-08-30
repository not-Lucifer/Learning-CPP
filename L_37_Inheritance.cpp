#include<iostream>
using namespace std;
class employee{
    public:
        int id;
        int salary=9;
        employee(){}
        employee(int inpid){
            id = inpid;
        }
        void display(){
            cout<<id<<endl;
            cout<<salary<<endl;
        }        
};
class programmer : public employee{
    int languagecode =10;
    public:
        programmer(int inpid){
            id = inpid;

        }
        void display(){
            cout<<id<<endl;
            cout<<salary<<endl;
        }
};

int main(){
    employee harry(1),aman(2);
    cout<<harry.salary<<endl;
    programmer ashu(3);
    cout<<ashu.id<<endl;
    cout<<ashu.salary<<endl;
    ashu.display();
    
    return 0;
}