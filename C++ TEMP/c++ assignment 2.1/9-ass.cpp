#include<iostream>
using namespace std;
class Shape
{

    protected:
        int side;

    public:
        void getdimensions()
        {

            cout<<"\nenter side :: ";
            cin>>side;

        }

};

class Square : public Shape
{

    public:
        void area()
        {

            cout<<"\narea of square :: " << side * side << endl;

        }

};

int main()
{

    Square s;
    s.getdimensions();
    s.area();
    return 0;

}