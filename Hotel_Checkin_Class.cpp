#include<iostream>
#include<string>
using namespace std;
class Hotel
{
    int rno;
    string name;
    float tarrif;
    int nod;
    int calculate()
    {
        int amount=nod*tarrif;
        if(amount>10000)
        {
            amount=amount*1.05;
        }
        return amount;
    }
    public:
    void checkin()
    {
        cout<<"enter name"<<endl;
        cin.ignore();
        getline(cin,name);
        cout<<"enter rno"<<endl;
        cin>>rno;
        cout<<"enter tarrif"<<endl;
        cin>>tarrif;
        cout<<"enter nod"<<endl;
        cin>>nod;
    }
    void checkout()
    {
        cout<<"Rno is :: "<<rno<<endl;
        cout<<"Name is :: "<<name<<endl;
        cout<<"NOD is :: "<<nod<<endl;
        cout<<"Tarrif is :: "<<tarrif<<endl;
        cout<<"Total Amount is :: "<<calculate()<<endl;
    }
};
int main()
{
    int n;
    cout<<"enter the no. of people you want"<<endl;
    cin>>n;
    Hotel h[n];
    for(int i=0;i<n;i++)
    {
        h[i].checkin();
    }
    for(int i=0;i<n;i++)
    {
        h[i].checkout();
    }
    return 0;
}