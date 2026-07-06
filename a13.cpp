#include<iostream>
using namespace std;
class complex
{
    int a,b;
public:
complex (void);
void print()
{
    cout<<" the complex number is "<<a<<"+"<<b<<"i"<<endl;
}
};
complex :: complex(void)
{
    a=10;
    b=0;
}
int main()
{
    complex c;
    c.print();
    return 0;
}
