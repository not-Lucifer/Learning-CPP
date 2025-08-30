#include<iostream>
using namespace std;
class bankdeposit{
    int principal,year;
    float interestrate,rval;
    public:
        bankdeposit(){}
        bankdeposit(int p, int y, float r){
            principal=p;
            year=y;
            interestrate=r;
            rval=principal;
            for (int i = 0; i < y; i++)
            {
                rval= rval*(1+interestrate);
            }
        }
        bankdeposit(int p,int y,int r){
            principal=p;
            year=y;
            interestrate=float(r)/100;
            rval=principal;
            for (int i = 0; i < y; i++)
            {
                rval= rval*(1+interestrate);
            }

        }
        void print();
};
void bankdeposit::print(){
    cout<<rval<<endl;
}

int main(){
    bankdeposit bd1,bd2,bd3;
    int p,y,R;
    float r;
    cout<<"Enter p,y and r";
    cin>>p>>y>>r;
    bd1=bankdeposit(p,y,r);
    bd1.print();
    cout<<"Enter p,y and R";
    cin>>p>>y>>R;
    bd2=bankdeposit(p,y,R);
    bd2.print();    
    return 0;
}