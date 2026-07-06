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
   friend void sum(demo &obj);
};
void sum(demo &obj)
{
    obj.a=-obj.a;
    obj.b=-obj.b;
}
int main()
{
    demo d(-10,9);
    d.show();
    sum(d);
    d.show();
    return 0;
}