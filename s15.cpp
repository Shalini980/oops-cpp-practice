#include <iostream>
using namespace std;
class hello 
{
    int num;
    
    public:
    hello(int a) : num(a) {}
    int display()
    {
        return num;
    }
    friend hello& operator++(hello& obj) 
    {
        ++obj.num;
        return obj; 
    }
    friend hello operator++(hello& obj, int) 
    {
        hello old = obj; 
        ++obj.num;       
        return old;      
    }
    friend hello& operator--(hello& obj) 
    {
        --obj.num; 
        return obj;
    }
    friend hello operator--(hello& obj, int) 
    {
        hello old = obj;
        --obj.num;       
        return old;      
    }
};

int main() {
    int x;
    cout<<"enter value"<<endl;
    cin>>x;
    hello h1(x);
    cout<<"enter value"<<endl;
    cin>>x;
    hello num2(x);  
    hello h4 = h1--;  
    hello h5 = --h1; 
    cout << "post-decrement: " << h4.display() << endl;
    cout << "pre-decrement: " << h5.display() << endl;
    hello h2 = num2++; 
    hello h3 = ++num2; 
    cout << "post-increment: " << h2.display() << endl;
    cout << "pre-increment: " << h3.display() << endl;
    return 0;
}