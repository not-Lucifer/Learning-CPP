#include<iostream>
#include<cmath>
using namespace std;
class point{
    int x,y;
    friend void distance(point,point);
    public:
        point(int a,int b){
            x= a;
            y =b;
        }
        void print(){
            cout<<"Point x is ("<<x<<","<<y<<")"<<endl;
        }
};
void distance(point o1,point o2){
    int dist = sqrt(pow((o1.x-o2.x),2)+pow((o1.y-o2.y),2));
    cout<<dist;
}

int main(){
    point p(1,1),q(1,70);
    p.print();
    q.print();
    distance(p,q);    
    return 0;
}