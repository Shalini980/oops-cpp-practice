#include<iostream>
using namespace std;
class demo
{
    int a,b;
    public:
    demo(int x,int y)
    {
        a=x;
        b=y;
    }
    void show()
    {
        cout<<"A IS "<<a<<"B IS "<<b<<endl;
    }
    void operator -()
    {
        a=-a;
        b=-b;
    }
};
int main()
{
    demo d(-10,9);
    d.show();
    -d;
    d.show();
    return 0;
}