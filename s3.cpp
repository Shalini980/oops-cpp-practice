#include <iostream>
#include <string>
using namespace std;
class character
{
    string str;
    public:
    void getstring()
    {
        cout<<"enter the string";
        getline(cin,str);
    }
    public:
    void check()
    {
        int hash[256]={0};
        for(char ch : str)
        {
            if(ch != ' ')
            {
                hash[ch]++;
            }
        }
        cout<<"non repeating characters"<<endl;
        for(char ch : str)
        {
            if(ch !=' ' && hash[ch]==1)
            {
                cout<<ch<<" ";
            }
        }
     }
};
int main()
{
    character c;
    c.getstring();
    c.check();
    return 0;
}