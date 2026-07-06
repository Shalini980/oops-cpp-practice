#include<iostream>
using namespace std;
class student
{
    float scores[5];
    public :
    void input()
    {
        for(int i=0;i<5;i++)
        {
            cin>>scores[i];
        }
    }
    int calculatetotalscores()
    {
        int total=0;
        for(int i=0;i<5;i++)
        {
            total+=scores[i];
        }
        return total;
    }
};
int main()
{
    int n,anna_score;
    cin>>n;
    student s[n];
    for(int i=0;i<n;i++)
    {
        s[i].input();
    }
    anna_score=s[0].calculatetotalscores();
    int m=0;
    for(int i=1;i<n;i++)
    {
        int y=s[i].calculatetotalscores();
        if(y>anna_score)
        {
            m++;
        }
    }
    cout<<m<<endl;
    return 0;
}