#include<iostream>
using namespace std;
class Rectangle
{
    public:
        int length,breath;

    Rectangle()
    {
        length = 5;
        breath = 6;
    }

    Rectangle(int l,int b)
    {
        this->length = l;
        this->breath = b;
    }

    void getdata()
    {
        cout<<"\nenter length :: ";
        cin>>length;
        cout<<"\nenter breath :: ";
        cin>>breath;
    }

    void display()
    {
        cout<<"\narea = "<<length * breath<<endl;
    }
};

int main()
{
    Rectangle r1;
    Rectangle r2(10,6);
    cout<<"\ndefault constructor";
    r1.display();

    cout<<"\nparameterized constructor";
    r2.display();
    return 0;
}