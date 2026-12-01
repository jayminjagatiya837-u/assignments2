#include<iostream>
using namespace std;
class Rectangle
{
    public:

        float length,width;
        float area;

    void getdata()
    {
        cout<<"\nenter length :: ";
        cin>>length;
        cout<<"\nenter width :: ";
        cin>>width;
    }
};

class Area : public Rectangle
{
    public:

    void calculate()
    {
        area = length * width;
    }

    void display()
    {
        cout<<"\narea of rectangle = "<<area<<endl;
    }
};

int main()
{
    Area a;
    a.getdata();
    a.calculate();
    a.display();
    return 0;
}