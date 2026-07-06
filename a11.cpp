#include<iostream>
using namespace std;
class c2;
class c1
{
    int val;
    public:
    void indata(int z)
    {
        val=z;
    }
    void display()
    {
        cout<<"the value is "<<val<<endl;
    }
    friend void exchange(c1 & , c2 &);
};
class c2
{
    int val2;
    public:
    void indata(int z)
    {
        val2=z;
    }
    void display()
    {
        cout<<"the value is "<<val2<<endl;
    }
    friend void exchange(c1 & , c2 &);
};
void exchange(c1 &x, c2 &y)
{
    int temp=x.val;
    x.val=y.val2;
    y.val2=temp;
}

int main()
{
    c1 a;
    c2 b;
    a.indata(3);
    b.indata(4);
    exchange(a,b);
    cout<<"the value after exchange becomes"<<endl;
    a.display();
    b.display();

    return 0;
}