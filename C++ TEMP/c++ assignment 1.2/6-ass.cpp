#include<iostream>
using namespace std;
class student
{
    int roll;
    string name;
    float marks;

    public:

    student(int r,string n,float m)
    {
        this->roll = r;
        this->name = n;
        this->marks = m;
    }

    student(const student &s)
    {
        roll = s.roll;
        name = s.name;
        marks = s.marks;
    }

    void getdata()
    {
        cout<<"\nenter roll no :: ";
        cin>>roll;
        cout<<"\nenter name :: ";
        cin>>name;
        cout<<"\nenter marks :: ";
        cin>>marks;
    }

    void display()
    {
        cout<<"\nroll = "<<roll<<endl;
        cout<<"\nname = "<<name<<endl;
        cout<<"\nmarks = "<<marks<<endl;
    }
};

int main()
{
    student s1(101,"raj",86);
    student s2(s1);
    cout<<"\ncopied student details";
    s2.display();
    return 0;
}