#include<iostream>
using namespace std;
class demo
{
    public:
    
    ~demo()
    {
        cout<<"\nobject is destroyed";
    }
};

int main()
{
    demo d;
    cout<<"\nobject is created";
    return 0;
}