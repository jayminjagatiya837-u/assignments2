#include<iostream>
using namespace std;
class Time
{
    public:
        int hour;
        int minute;
        int second;

    Time()
    {
        hour = 5;
        minute = 15;
        second = 25;
    }

    void display()
    {
        cout<<"\ntime = "<<hour<<":"<<minute<<":"<<second<<endl;
    }
};

int main()
{
    Time t;
    t.display();
    return 0;
}