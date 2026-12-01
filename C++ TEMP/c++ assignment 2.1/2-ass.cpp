#include<iostream>
using namespace std;
class Person
{

    public:

        string name;
        int age;

    void getdata()
    {
        cout<<"\nenter name :: ";
        cin>>name;
        cout<<"\nenter age :: ";
        cin>>age;
    }
};

class Employee : public Person
{
    public:

        int employee_id;
        float salary;

    void getdetails()
    {
        cout<<"\nenter employee id :: ";
        cin>>employee_id;
        cout<<"\nenter employee salary :: ";
        cin>>salary;
    }

    void display()
    {
        cout<<"\n====>employee details<====\n";
        cout<<"\nname = "<<name<<endl;
        cout<<"\nage = "<<age<<endl;
        cout<<"\nemployee id = "<<employee_id<<endl;
        cout<<"\nsalary = "<<salary<<endl;
    }
};

int main()
{
    Employee e;
    e.getdata();
    e.getdetails();
    e.display();
    return 0;
}