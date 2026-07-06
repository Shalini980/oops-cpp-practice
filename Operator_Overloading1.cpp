#include<iostream>
using namespace std;
class hello
{
  int real;
  int image;
  public:
  hello(int r,int i)
  {
    real=r;
    image=i;
  }
  void display()
  {
    cout<<real<<"+"<<image<<"i"<<endl;
  }
  hello operator +(hello &obj)
  {
    return hello(real+obj.real,image+obj.image);
  }
  hello operator -(hello &obj)
  {
    return hello(real-obj.real,image-obj.image);
  }
int compare(const hello &d)
{
  if(d.real==real && d.image==image) return 1;
  else return 0;
} 
};
 int main()
 {
  int x,y ;
  cout<<"enter the complex and real part"<<endl;
  cin>>x>>y;
  hello h1(x,y);
  cout<<"enter the complex and real part"<<endl;
  cin>>x>>y;
  hello h2(x,y);
  hello sum=h1+h2;
  sum.display();
  hello sub= h1-h2;
  sub.display();
  if(h1.compare(h2)) cout << "Same";
  else cout << "Not same";
  return 0;
 }
