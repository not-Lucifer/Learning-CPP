#include<iostream>
#include<fstream>
using namespace std;

int main(){
    string st1,st2,st3;
    // ofstream out("sample.txt");
    // out<<"my name is Aman Singh";
    // out.close();
    ifstream in;
    in.open("sample.txt");
    // in>>st1;
    // cout<<st1<<endl;
    // getline(in, st2);
    // cout<<st2<<endl;
    while (in.eof()==0)
    {
        getline(in,st3);
        cout<<st3<<endl;
    }
    in.close(); 
    
    return 0;
}