#include<iostream>
#include<math.h>
using namespace std;
class distoo
{
    int x,y;
    friend float find(distoo , distoo );
    public:
    distoo(int a,int b)
    {
        x=a;
        y=b;
    }
    void display()
    {
        cout<<"the point is ("<<x<<","<<y<<")"<<endl;
    }
    friend float find(distoo , distoo );
};
float find(distoo q1, distoo q2)
    {
        float dis=sqrt(pow(q1.x-q2.x,2) + pow(q1.y-q2.y,2));
        return dis;
    }
int main()
{
    distoo s(1,0);
    distoo r(70,0);
    s.display();
    r.display();
    float p = find(s,r);
    cout<<"the distance is  "<<p<<endl;

    return 0;
}