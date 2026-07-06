#include<iostream>
using namespace std;
class employeer 
{
private :
int a,b,c;
public :
int d,e;
void setdata(int a,int b,int c);//declaration
void getdata()
{
    cout<<"value oa a= "<<a<<endl;
    cout<<"value of b="<<b<<endl;
    cout<<"value of c="<<c<<endl;
    cout<<"value of d="<<d<<endl;
    cout<<"value of e="<<e<<endl;
}};
void employeer ::setdata(int a1,int b1,int c1)
{
a=a1;
b=b1;
c=c1;
}

int main()
{
employeer shalini;
shalini.setdata(1,2,3);
//shalini.d=90,shalini.e=89;               if we donot initialize them then some garbage value of d and e will print
//shalini.a=10;                            a is private so it cannot be accessed like this 
shalini.getdata();
return 0;
}
