#include<iostream>
using namespace std;
class Student
{

    public:

    int rollno;
    string name;

    void getdata()
    {
        cout<<"\nenter roll no :: ";
        cin>>rollno;
        cout<<"\nenter name :: ";
        cin>>name;
    }
};

class Marks : public Student
{

    public:

    float m1,m2,m3;
    float total_marks;

    void getmarks()
    {
        cout<<"\nenter marks of 3 subjects = ";
        cin>>m1>>m2>>m3;
    }

    void calculate()
    {
        total_marks = m1 + m2 + m3;
    }

    void display()
    {
        cout<<"\n===>student details<====";
        cout<<"\nroll no = "<<rollno<<endl;
        cout<<"\nname = "<<name<<endl;
        cout<<"\nsubject 1 = "<<m1<<endl;
        cout<<"\nsubject 2 = "<<m2<<endl;
        cout<<"\nsubject 3 = "<<m3<<endl;
        cout<<"\ntotal marks = "<<total_marks<<endl;
    }
};

int main()
{
    Marks m;
    m.getdata();
    m.getmarks();
    m.calculate();
    m.display();
    return 0;
}