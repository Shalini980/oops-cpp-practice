#include<iostream>
using namespace std;
int main()
{
    int n,i,j;
    cout<<"Print the number you want multiplication till "<<endl;
    cin>>n;
    cout<<"the multiplication table is"<<endl;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=10;j++)
        {
            cout<<i<<" X "<<j<<" = "<<i*j<<endl;
        }
    }
    return 0;

}