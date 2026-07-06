#include<iostream>
using namespace std;
class electricity
{
string name;
int units;
float total=0;
public:
void getcharges()
{
if (units<=100)
{
    total=units*0.60;
}
 else if (units<=300)
{
total=100*0.60 + (units-100)*0.80;
}
else 
{
total=(100*0.60) + (200*0.80) + (units-300)*0.90;
}
if(total>300)
{
    total+=total*0.15;
}
if(total<50)
{
    total=50;
}
}
public:
void info()
{
    cout<<"enter the user name"<<endl;
    cin>>name;
    cout<<"enter the units consumed"<<endl;
    cin>>units;
}
void display()
{
    getcharges();
    cout<<"Name:: "<<name<<" Units:: "<<units<<" Total charge:: "<<total<<endl;

}
};
int main()
{   
    int n;
    cout<<"enter the number of users"<<endl;
    cin>>n;
    electricity a[n];
    for(int i=0;i<n;i++)
    {
        a[i].info();
    }
    for(int i=0;i<n;i++)
    {
        a[i].display();
    }
    return 0;
   
}
