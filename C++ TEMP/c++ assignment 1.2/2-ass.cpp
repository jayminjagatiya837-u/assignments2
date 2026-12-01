#include<iostream>
using namespace std;
class student
{
    public:
        int rollno;
        string name;
        float marks;

    student(int r,string n,float m)
    {
        this->rollno = r;
        this->name = n;
        this->marks = m;
    }

    void getdata()
    {
        cout<<"\nenter roll no :: ";
        cin>>rollno;
        cout<<"\nenter name :: ";
        cin>>name;
        cout<<"\nenter marks :: ";
        cin>>marks;
    }

    void display()
    {
        cout<<"\nroll no = "<<rollno<<endl;
        cout<<"\nname = "<<name<<endl;
        cout<<"\nmarks = "<<marks<<endl;
    }
};

int main()
{
    student s(1,"raj",89);
    s.getdata();
    s.display();
    return 0;
}