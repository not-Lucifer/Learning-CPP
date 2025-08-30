#include<iostream>
using namespace std;
class roll_number{
    protected :
        int roll_no;
    public:
        void set_roll_no(int);
        void get_roll_no();
};
class marks : public roll_number{
    protected:
        float maths, physics;
    public:
        void set_marks(float,float);
        void get_marks();
};
class result: public marks{
    protected:
        float percentage;
    public:
        void display(){
            percentage=(maths+physics)/2;
            cout<<"your result is:"<<percentage<<endl;
        }
};
void roll_number ::set_roll_no(int r){
    roll_no = r;
}
void roll_number:: get_roll_no(){
    cout<<roll_no;
}
void marks:: set_marks(float m1, float m2){
    maths=m1;
    physics=m2;
}
void marks:: get_marks(){
    cout<<"Your marks in maths are:"<<maths<<endl;
    cout<<"Your marks in physics are:"<<physics<<endl;
}


int main(){
    result aman;
    aman.set_roll_no(420);
    aman.set_marks(95.0,69.0);
    aman.display();

    return 0;
}