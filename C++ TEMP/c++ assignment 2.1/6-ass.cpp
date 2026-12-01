#include<iostream>
using namespace std;
class Base
{
    public:

        Base()
        {
            cout<<"\nbase construct";
        }

        ~Base()
        {
            cout<<"\nbase destruct";
        }
};

class Derived : public Base
{
    public:

        Derived()
        {
            cout<<"\nderived construct";
        }

        ~Derived()
        {
            cout<<"\nderived destruct";
        }
};

int main()
{
    Derived d;
    cout<<"\ninside main";
    return 0;
}