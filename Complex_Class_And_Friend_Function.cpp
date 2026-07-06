#include<iostream>
using namespace std;
class complex;
class calculator
{
    public:
    int add(int a,int b)
    {
        return a+b;
    }
    
  int  sumcomplex(complex o1,complex o2);
  int  sumcompcomplex(complex o1,complex o2);
 
};
class complex
{
    int a;
    int b;
    //friend int calculator ::sumcomplex(complex o1,complex o2);
     //friend int calculator ::sumcompcomplex(complex o1,complex o2);
     friend class calculator;
    public:
    void setdata(int v1,int v2)
    {
        a=v1;
        b=v2;
    }
    void display()
    {
        cout<<"the complex number is "<<a<<"+"<<b<<"i"<<endl;
    }

};

int calculator::sumcomplex(complex o1,complex o2){
    return (o1.a+o2.a);
}
int calculator::sumcompcomplex(complex o1,complex o2){
    return (o1.b+o2.b);
}

int main()
{
    complex c1,c2;
    c1.setdata(1,2);
    c1.display();
    c2.setdata(2,3);
    c2.display();
    calculator s;
     int res=s.sumcomplex(c1,c2);
    cout<<"the result is "<<res<<endl; 
    int res1=s.sumcompcomplex(c1,c2);
    cout<<"the result is "<<res1<<endl;
    return 0;
}