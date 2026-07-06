#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
    complex()
    {
        a=0,b=0;
    }
    complex(int x)
    {
      a=x;
      b=0;
    }
    complex(int x,int y)
    {
        a=x;
        b=y;
    }
    void printnumber()
    {
        cout<<"your number is  "<<a<<"+"<<b<<"i"<<endl;
    }
};
int main()
{
    complex c1(1,3);
    complex c2(1);
    c1.printnumber();
    c2.printnumber();
    complex c3;
    c3.printnumber();
    return 0;
}