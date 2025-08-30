#include<iostream>
using namespace std;
template<class T1,class T2>
class student{
    string name;
    string school;
    T1 roll;
    T2 grade;
    public:
        student(string n,string sch,T1 rn,T2 gr){
            name=n;
            school=sch;
            roll = rn;
            grade=gr;
        }
        void display(){
            cout<<"Name: "<<name<<endl;
            cout<<"School: "<<school<<endl;
            cout<<"Roll. no.: "<<roll<<endl;
            cout<<"Grade: "<<grade<<endl;
        }
};

int main(){
    string name="Aman Singh",clg="ABESEC",sch="St. Thomas";
    student <string,char> CLG(name,clg,"2400320100163",'A');
    CLG.display();
    cout<<endl;
    student <int,float> SCH(name,sch,23630892,85.8);
    SCH.display();
    
    return 0;
}