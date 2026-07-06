#include<iostream>
using namespace std;
int main()
{
    int n,s=0,sum=0;
    cout<<"Enter the number of terms in series"<<endl;
    cin>>n;
    while (n!=0)
    {
        s=s*10+9;
        sum=sum+s;
        n--;
    }
    cout<<"The sum is :: "<<sum<<endl;
    return 0;
}
