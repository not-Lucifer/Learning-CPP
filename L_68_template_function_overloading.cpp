#include<iostream>
using namespace std;
void func(int a){
    cout<<"First function() "<<a<<endl;
}
template <class T>
void func(T a){
    cout<<"Template function() "<<a<<endl;
}

int main(){
    func(4);
    func(4.77);    
    return 0;
}