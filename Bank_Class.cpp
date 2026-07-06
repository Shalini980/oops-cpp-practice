#include<iostream>
#include<string>
using namespace std;
class bank
{
    string name;
    int accno;
    string typeofaccount;
    float bal;
    public :
    bank()
    {
        bal=0.0;
    }
    void getdata()
    {
        cout<<"enter the name of account holder";
        cin.ignore();
        getline(cin,name);
        cout<<"enter the account number"<<endl;
        cin>> accno;
        cout<<"enter the type of account "<<endl;
        cin.ignore();
        getline(cin,typeofaccount);
    }
    void  deposit(float value)
    {
        bal=bal+value;
    }
    void  withdraw(float value)
    {
        bal=bal-value;
    }
    void display()
    {
        if(bal>=0)
        cout<<"NAME ::"<<name<<" BALANCE ::"<<bal<<endl;
        if(bal<0)
        {
        cout<<"NAME ::"<<name<<" BALANCE :: INVALID"<<endl;
            
        }
    }  

};
int main()
{
    bank b;
    b.getdata();
    float x;
    cout<<"enter the amount you want to deposit"<<endl;
    cin>>x;
    b.deposit(x);
     cout<<"enter the amount you want to withdraw"<<endl;
    cin>>x;
    b.withdraw(x);
    b.display();
    return 0;
}
