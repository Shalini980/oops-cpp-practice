#include<iostream>
using namespace std;
class calculate
{
    public:
    int area(int s)
    {
        return s*s;
    }
    int area(int l,int b)
    {
        return l*b;
    }
    public:
    float area(float c,float h)
    {
        return 0.5*c*h; 
    }
};
int main()
{
    int x,y;
    float s,t;
    calculate a;
    cout<<"enter the side of square"<<endl;
    cin>>x;
    cout<<"The area of square is "<<a.area(x)<<endl;
    cout<<"enter the lengthh and breadth of rectangle"<<endl;
    cin>>x>>y;
    cout<<"The area of rectangle is "<<a.area(x,y)<<endl;
    cout<<"enter the base and height of triangle"<<endl;
    cin>>s>>t;
    cout<<"the area of triangle is "<<a.area(s,t)<<endl;
    return 0;
}