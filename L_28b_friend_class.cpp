#include <iostream>
using namespace std;
class c2;
class c1
{
    int c1val;
    friend void exchange(c1 &, c2 &);

public:
    void setdata(int a)
    {
        c1val = a;
    }
    void display()
    {
        cout << c1val << endl;
    }
};
class c2
{
    int c2val;
    friend void exchange(c1 &, c2 &);

public:
    void setdata(int a)
    {
        c2val = a;
    }
    void display()
    {
        cout << c2val << endl;
    }
};
void exchange(c1 &x, c2 &y)
{
    int temp = x.c1val;
    x.c1val = y.c2val;
    y.c2val = temp;
}
// if we don't put & values will not swap as copy copies of objects is created
int main()
{
    c1 oc1;
    c2 oc2;
    oc1.setdata(54);
    oc2.setdata(45);
    exchange(oc1, oc2);
    cout << "Value after exchange is " << endl;
    oc1.display();
    oc2.display();

    return 0;
}