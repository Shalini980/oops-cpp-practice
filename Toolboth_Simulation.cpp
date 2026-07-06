#include<iostream>
using namespace std;
#include<string>
class toolbooth
{
    unsigned int carcount;
    double cashtotal;
    public:
    toolbooth()
    {
        carcount=0;
        cashtotal=0.0;
    }
    void payingcar()
    {
        carcount++;
        cashtotal+=0.5;
    }
    void nonpayingcar()
    {
        carcount++;
    }
    void display()
    {
        cout<<"total cars : "<<carcount<<endl;
        cout<<"total cash : "<<cashtotal<<endl;
    }
};
int main()
{
    toolbooth toolbooth;
    string choice;
    cout<<"press 'p' for paying car 'n for non paying car or 'e' to exit and display total"<<endl;
    do 
    {
        getline(cin,choice);
        if(choice=="p")
        {
            toolbooth.payingcar();
        }
        else if(choice=="n")
        {
            toolbooth.nonpayingcar();
        }
    }while(choice!="esc");
    toolbooth.display();
    return 0;
}