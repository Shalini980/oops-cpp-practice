#include<iostream>
#include<string>
using namespace std;
class fun
{
    static int count;
    public:
    fun()
    {
        count++;
        cout<<"this is the time when constructor is called for object number "<<count<<endl;
    }
    ~fun()
    {
        cout<<"destructor is called for object number "<<count<<endl;
        count--;
    }

};
int fun::count;
int main()
{
    cout<<"i am at main"<<endl;
    cout<<"an object n1 is created"<<endl;
    fun n1;
    {
        cout<<"enterinh the block"<<endl;
        cout<<"creating two more object"<<endl;
        fun n2,n3;
        cout<<"exiting the block"<<endl;

    }
    cout<<"back to main"<<endl;
    return 0;
}