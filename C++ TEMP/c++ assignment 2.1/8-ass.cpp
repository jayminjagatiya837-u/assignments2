#include<iostream>
using namespace std;
class Number
{

    protected:
        int a,b;

    public:
        Number(int x,int y)
        {

            a = x;
            b = y;

        }

};

class calculator : public Number
{

    public:
        calculator(int x,int y) : Number(x,y)
        {

        }

        void add()
        {

            cout<<"\naddition :: " << a + b << endl;

        }

        void sub()
        {

            cout<<"\nsubtraction :: " << a - b << endl;

        }

        void mul()
        {

            cout<<"\nmultiplication :: " << a * b << endl;

        }

        void div()
        {

            cout<<"\ndivision :: " << a / b << endl;

        }

};

int main()
{

    calculator c(20,10);
    c.add();
    c.sub();
    c.mul();
    c.div();
    return 0;
}