#include<iostream>
#include<string>
using namespace std;
class time
{
    int hour;
    int minute;
    int second;
    public:
    time()
    {
        hour=0;
        minute=0;
        second=0;
    }
    time(int x,int y ,int z)
    {
        hour=x;
        minute=y;
        second=z;
    }
    void display()
    {
        cout<<"the time is"<<endl;
        cout<<hour<<":"<<minute<<":"<<second<<endl;
    }
    void add(time o1,time o2)
    {
        hour=o1.hour+o2.hour;
        minute=o1.minute+o2.minute;
        second=o1.second+o2.second;
    }
};
int main()
{
    int x,y,z;
    cout<<"enter the time details"<<endl;
    cin>>x>>y>>z;
    time t1(x,y,z);
    cout<<"enter the time details"<<endl;
    cin>>x>>y>>z;
    time t2(x,y,z),t3;
    t1.display();
    t2.display();
    t3.add(t1,t2);
    t3.display();
    return 0;
}
