#include<iostream>
#include<string>
using namespace std;
class shop
{
    int itemid[100];
    int itrmprice[100];
    int counter;
    public:
    void initcounter()
    {
counter=0;
    }
    void setprice();
    void displayprice();
};

    void shop::setprice()
    { 
        cout<<"enter id of your product"<<endl;
        cin>>itemid[counter];
  cout<<"enter price of your product"<<endl;
        cin>>itrmprice[counter];
        counter++;
    }
        void shop::displayprice()
        {
          for(int i=0;i<counter;i++)
          {
            cout<<"the price of item is"<<itrmprice[i]<<"with ids"<<itemid[i]<<endl;
          }
        }
    

int main()
{
    shop a;
    a.initcounter();
    a.setprice();
    a.setprice();
    a.setprice();
    a.displayprice();
    return 0;
}