#include<iostream>
#include<string>
using namespace std;
class binary
{
string s;
public:
void read(void);
void chk_bin(void);
void ones();
void display();
};
void binary:: read()
{
cout<<"enter the binary number"<<endl;
cin>>s;
}
void binary :: chk_bin()
{
for(int i=0;i<s.length();i++)
{
    if(s.at(i)!='0' && s.at(i)!='1')
    {
        cout<<"not binary"<<endl;
         exit (0);
    }
}

}
void binary::ones()
{
    for(int i=0;i<s.length();i++)
    {
        if(s.at(i)=='1')
        {
            s.at(i)='0';
        }
        else if(s.at(i)=='0')
        {
            s.at(i)='1';
        }
    }
}
void binary::display()
{   cout<<endl;
    cout<<"displaying your output"<<endl;
    for(int i=0;i<s.length();i++)
    {
      cout<<s.at(i);
    }
}
int main()
{
    binary a;
    a.read();
    a.chk_bin();
    a.display();
    a.ones();
    a.display();
    return 0;
}