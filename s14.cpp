#include<iostream>
using namespace std;
class hello
{
  int num;
  public:
  hello(int a)
  {
    num=a;
  }
  int display()
  {
    return num;
  }
  hello operator ++()
  {
    num++;
    return *this;
  }
  hello operator --()
  {
    num--;
    return *this;
  }
  hello operator ++(int)
  {
       const hello old(*this);
       ++(*this);
       return old;
  }
  hello operator --(int)
  {
       const hello old1(*this);
       --(*this);
       return old1;
  }
};
int main()
{
  int x;
  cout<<"enter value"<<endl;
  cin>>x;
  hello h1(x);
  cout<<"enter value"<<endl;
  cin>>x;
  hello num2(x);
  hello h4=h1--;
  hello h5=--h1;
  cout<<"post-decrement: "<< h4.display()<<endl;
  cout<<"pre-decrement: "<< h5.display()<<endl;
  hello h2=num2++;
  hello h3=++num2;
  cout<<"post-increment: "<< h2.display() <<endl;
  cout<<"pre-increment: "<< h3.display()<<endl;
  return 0;
}
  