#include<iostream>
using namespace std;
 class simple
 {
    int data1;
    int data2;
    public:
    simple(int a,int b=9)
    {
        data1=a;
        data2=b;
    }
    void printdata()
    {
        cout<<"the data is" <<data1 <<"and"<<data2<<endl;
    }
 };
 int main()
 {
    simple s(1,2);
    s.printdata();
    simple s1(1);
    s1.printdata();
    return 0;
 }