#include<iostream>
#include<string>
using namespace std;
class invoice
{
    string partnumber;
    string partdescription;
    int quantity;
    double price;
    public:
    invoice(string s,string a,int x,double y)
    {
        setpartnumber(s);
        setpartdescription(a);
        setquantity(x);
        setprice(y);
        cout<<"invoice partnumber is:: "<<getpartnumber()<<endl;
        cout<<"invoice part description is:: "<<getpartdescription()<<endl;
        cout<<"invoice quqntity is :: "<<getquantity()<<endl;
        cout<<"invoke price is ::"<<getprice()<<endl;
        cout<<"invoice amount is ::"<<getinvoiceamount()<<endl;        ;
    }
    void setpartnumber(string s)
    {
        partnumber=s;
    }
    string getpartnumber()
    {
        return partnumber;
    }
    void setpartdescription(string a)
    {
        partdescription=a;
    }
    string getpartdescription()
    {
        return partdescription;
    }
    void setquantity(int x)
    {
        quantity=(x>0)?x:0;
    }
    int getquantity()
    {
        return  quantity;
    }
    void setprice(double y)
    {
        price=(y>0)?y:0.0;
    }
    double getprice()
    {
        return price;
    }
    double getinvoiceamount()
    {
        return quantity*price;
    }
};
int main()
{
    invoice a("12345","computer",12,6.0);
    invoice b("9087","cpu",18,2.5);
    
    return 0;
}