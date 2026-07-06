#include<iostream>
using namespace std;
class complex{
    int a,b;
    
    public:
    complex(int x,int y);
    void print()
    {
        cout<<"the complex number is : "<<a<<"+"<<b<<"i"<<endl;
    }
};
complex :: complex(int x,int y)
{
    a=x;
    b=y;
}
int main()
{
    complex a(1,2);
    complex b=complex(5,7);
    b.print();
    a.print();
    return 0;
}