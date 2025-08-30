#include<iostream>
#include<cstring>
using namespace std;
class Lucifer{
    protected:
        string title;
        float rating;
    public:
        Lucifer(string s , float r){
            title = s;
            rating = r;
        }
        virtual void display(){
            cout<<"Error:404"<<endl;
        }
};
class Gamer: public Lucifer{
    protected:
        int games;
    public:
        Gamer(string s, float r,int g):Lucifer(s,r){
            games=g;
        }
        void display(){
            cout<<"Total Games Owned:"<<games<<endl;
            cout<<"Games rating:"<<rating<<endl;
        }
};
class Editor: public Lucifer{
    protected:
        float Edithour;
    public:
        Editor(string s, float r,float eh):Lucifer(s,r){
            Edithour=eh;
        }
        void display(){
            cout<<"Total Hours Soent:"<<Edithour<<endl;
            cout<<"Edits rating:"<<rating<<endl;
        }
};

int main(){
    string title = "Youtuber";
    float rating = 4.9;
    int games=156;
    float edithour =152.48;
    Gamer pro(title,rating,games);
    pro.display();
    Editor learner(title,3.86,edithour);    
    learner.display();
    Lucifer* ptr[2];
    ptr[0]=&pro;
    ptr[1]=&learner;
    ptr[0]->display();
    ptr[1]->display();    
    return 0;
}