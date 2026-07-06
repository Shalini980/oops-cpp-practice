#include<iostream>
using namespace std;
int sum(float a,int b)
{
    cout<<"using fun with 2 arguments"<<endl;
    return a+b;
}
int sum(int a,int b,int c)
{
    cout<<"using fun with 3 arguments"<<endl;
    return a+b+c;
}
//volume of cylinder
int volume (int radius , int height)
{
    return 3.14*radius*radius*height;
}
//volume of cube 
int volume(int a)
{
    return a*a*a;
}
//rectangle
int volume(int l,int b,int h)
{
    return l*b*h;
}
int main()
{
    cout<<"sum of 2 and 3 is"<<sum(2,3)<<endl;
    cout<<"sum of 2 and 3 and 4is"<<sum(2,3,4)<<endl;
    cout<<"the volume of cube is"<<volume(3)<<endl;
    cout<<"the volume of cylinder"<<volume(3,6)<<endl;
    cout<<"the volume of rectangle"<<volume(3,7,6)<<endl;
    return 0;
}