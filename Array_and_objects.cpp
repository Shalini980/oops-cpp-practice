#include<iostream>
using namespace std;
class shop
{
    int itemid[100];
    int itemprice[100];
    int counter;
    public:
    void initcounter()
    {
        counter=0;
    }
    void getprice();
    void displayprice();

};
void shop ::getprice(void)
{
    cout<<"enter id of your product"<<endl;
    cin>>itemid[counter];
    cout<<"enter the price of your item"<<endl;
    cin>>itemprice[counter];
    counter++;
}
void shop ::displayprice(void)
{
 for(int i=0;i<counter;i++)
 {
cout<<"the price of item with id:"<<itemid[i]<<" :is "<<itemprice[i]<<endl;
 }

}
int main()
{   
    int n;
    cout<<"enter how much items you want in your shop"<<endl;
    cin>>n;
    shop dukan;
     dukan.initcounter();
    for(int i=0;i<n;i++)
    {
        dukan.getprice();
       
    }
      
       shop makan;
     makan.initcounter();
    for(int i=0;i<n;i++)
    {
        makan.getprice();
       
    }
     dukan.displayprice();
       makan.displayprice();
       
    
    return 0;
}