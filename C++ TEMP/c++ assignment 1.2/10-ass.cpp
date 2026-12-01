#include<iostream>
using namespace std;
class Book
{
    int bookid;
    string title;
    float price;

    public: 

        Book(int b,string t,float p)
        {
            this->bookid = b;
            this->title = t;
            this->price = p;
        }

        void display()
        {
            cout<<"\nbook id = "<<bookid<<endl;
            cout<<"\nbook title = "<<title<<endl;
            cout<<"\nbook price = "<<price<<endl;
        }
};

int main()
{
    Book b(101,"C++ programming",850);
    b.display();
    return 0;
}