#include<iostream>
using namespace std;
class Student{
    int roll;
    public:
        void set_number(int r){
            roll=r;
        }
        void display_number(){
            cout<<"Your roll no is: "<<roll<<endl;
        }
};
class test : virtual public Student{
    public:
        float maths, physics;   
        void set_marks(float m1,float m2){
            maths= m1;
            physics= m2;
        }
        void display_marks(){
            cout<<"Your Maths marks are: "<<maths<<endl;
            cout<<"Your physics marks are: "<<physics<<endl;
        }
};
class sports:virtual public Student {
    public:
        int score;
        void set_score(int s1){
            score=s1;
        
        }
};

class result: public sports,public test{
    float total;
    public:
        void display(){
            total=maths+physics+score;
            cout<<"Your result is: "<<total<<endl;
        }
     
};

int main(){
    result aman;
    aman.set_number(163);
    aman.set_marks(99.3,85.5);
    aman.set_score(5);
    aman.display();
    
    return 0;
}