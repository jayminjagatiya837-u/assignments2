#include<iostream>
using namespace std;
class complex
{
    public:
        int real,imaginary;

    complex()
    {
        real = 0;
        imaginary = 0;
    }

    complex(int r,int i)
    {
        this->real = r;
        this->imaginary = i;
    }

    void display()
    {
        cout<<"\ncomplex number = "<<real<<"+"<<imaginary<<"i"<<endl;
    }
};

int main()
{
    complex c;
    c.display();
    return 0;
}