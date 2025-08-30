#include<iostream>
using namespace std;
class Shop{
    int id;
    float price;
    public:
        void setData(int a, float b){
            id = a;
            price = b;
        }
        void getData(){
            cout<<"Item ID: "<<id<<"\tPrice: "<<price<<endl;
        }
};

int main(){
    int size =2;
    Shop *ptr = new Shop[size];
    Shop *ptrTemp = ptr;
    int p;
    float q;
    for (int i = 0; i < size; i++)
    {
       cout<<"Enter item id:"<<endl;
       cin>>p;
       cout<<"Enter item price:"<<endl;
       cin>>q;
       ptr->setData(p,q);
       ptr++;
    }
    for (int j = 0; j< size; j++)
    {
       ptrTemp->getData();
       ptrTemp++;
    }
    
    
    return 0;
}