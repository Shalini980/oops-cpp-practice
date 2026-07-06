#include<iostream>
using namespace std;
#include<string>
class number
{
    int a=0;
    public:
    number()
    {

    }
    number (int x)
    {
        a=x;
    }
    number(number &obj)
    {
        cout<<"copy constructor cxalled"<<endl;
        a=obj.a;
    }
    void display()
    {
        cout<<"the number is "<<a<<endl;
    }
};
int main()
{
    number x,y,z(50),z2;
    x.display();
    y.display();
    z.display();
    number x1=(z);
    x1.display();
    z2=z;//copy constructor not called
    z2.display();
    number z3=z;

    z3.display();
    return 0;
}
