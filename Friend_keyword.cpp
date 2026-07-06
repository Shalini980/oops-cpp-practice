#include<iostream>
using namespace std;
class y;
class x
{
    friend void add(x,y);
    int data;
    public :
    void setvalue(int value)
    {
        data=value;
    }
};
class y
{
    int num;
    public:
    void setvalue(int value)
    {
        num=value;
    }
    friend void add(x,y);
};
void add( x o1,y o2)
{
    cout<<"summing data of x and y gives =="<<o1.data + o2.num;
}
int main()
{
    x a;
    y b;
    a.setvalue(3);
    b.setvalue(5);
    add(a,b);
    return 0;
}