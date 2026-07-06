#include<iostream>
#include<string>
using namespace std;
 class employee
{
int id;
static int count;
public:
void getdata()
{
    cout<<"enter the id of the emplyoee"<<endl;
    cin>>id;
    count++;
}
void display()
{
    cout<<"the id of emplyoee is  "<<id<<"  employee no. is"<<count<<endl;
}
static void getcount()
{
    cout<<"the value of count is "<<count<<endl;
}
};
int employee::count=1000;
int main()
{
    employee harry,lovish ,rohan;
    harry.getdata();
    harry.display();
    employee::getcount();
    lovish.getdata();
    lovish.display();
    employee::getcount();
    rohan.getdata();
    rohan.display();
    employee::getcount();
 return 0;
}