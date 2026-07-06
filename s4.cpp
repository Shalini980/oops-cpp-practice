#include<iostream>
using namespace std;
class complex
{
    int x,y;
    public:
    void setdata(int a,int b)
    {
        x=a;
        y=b;
    }
     void display()
     {
        cout<<"the complex no is"<<endl;
        cout<<x<<"+"<<y<<"i"<<endl;
     }
};
int main()
{
    complex a,b;
    a.setdata(3,4);
    a.display();
    b.setdata(5,6);
    b.display();
    return 0;
}