#include<iostream>
using namespace std;
class Vehicle
{
    protected:

        int vehicleNo;
        string companyName;

    public:

        void getdata()
        {
            cout<<"\nenter vehicle no :: ";
            cin>>vehicleNo;
            cout<<"\nenter company name :: ";
            cin>>companyName;
        }
};

class Car : public Vehicle
{
    public:

        void display()
        {
            cout<<"\n====>vehicle details<====\n";
            cout<<"\nvehicle no = "<<vehicleNo<<endl;
            cout<<"\ncompany name = "<<companyName<<endl; 
        }
};

int main()
{
    Car c;
    c.getdata();
    c.display();
    return 0;
}