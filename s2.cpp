#include<iostream>
#include<string>
using namespace std;
class sentence
{
    string s;
    char x;

 public:
 void getinfo()
 {
    cout<<"enter the string "<<endl;
    getline(cin,s);
    cout<<"enter the character you want to remove"<<endl;
    cin>>x;
 }
 void del()
 { 
    int index=0;
    for(int i=0;i<s.length();i++)
    {
        if(s[i] != x)
        {
            s[index]=s[i];
            index++;
        }
       
 }
  s.resize(index);
 }
void display()
{
    cout<<"The updated string is:: "<<s<<endl;
} 
};

int main()
{
    sentence a;
    a.getinfo();
    a.del();   
    a.display();
return 0;
}