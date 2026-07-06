#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class employee
{
int id;
static int count;
public:
void getdata()
{
  cout<<"enter the id of employee"<<endl;
  cin>>id;
  count++;
}
void display()
{
  cout<<"thr id of employee is "<<id<<"employee no."<<count<<endl;
}
};
int employee ::count;
int main()
{
  employee harry,shalini,lovish;
  harry.getdata();
  harry.display();
  shalini.getdata();
  shalini.display();
  lovish.getdata();
   lovish.display();
  
  return 0;


}