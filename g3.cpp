#include<iostream>
using namespace std;
#include<string>

class electricity
{
    string name;
    int unit;
    float total;
    public:
    void getinfo(string s ,int u)
    {
        name=s;
        unit =u;
    }
    void getcharges()
    {
        if(unit<=100)
        {
            total=0.60*unit;
        }
        else if(unit<=300)
        {
            total=0.60*100 + 0.80*(unit-100);
        }
        else 
        {
            total=(0.60*100)+(0.80*200)+0.90*(unit-300);
        }
        if(total<50)
        {
            total=50;
        }
        if(total>300)
        {
            total=total+total*0.15;
        }
        
    }
    void print()
    {
        getcharges();
        cout<<"NAME ::"<<name<<"UNITS CONSUMED ::"<<unit<<"TOTAL ::"<<total<<endl;
    }
};
int main()
{
    electricity e;
    float n;
    string s;
    cout<<"Enter name"<<endl;
    getline(cin,s);
    cout<<"enter units consumed"<<endl;
    cin>>n;
    e.getinfo(s,n);
    e.getcharges();
    e.print();
    return 0;
}