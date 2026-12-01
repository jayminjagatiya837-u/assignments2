#include<iostream>
using namespace std;
class Number
{
    private:
        int privatenum;

    protected:
        int protectednum;

    public:
        Number()
        {
            privatenum = 10;
            protectednum = 20;
        }

        void showprivate()
        {
            cout<<"\nprivate number = "<<privatenum<<endl;
        }
};

class display : public Number
{
    public:

    void show()
    {
        protectednum = 30;
        cout<<"\nprotected number = "<<protectednum<<endl;
    }
};

int main()
{
    display d;
    d.showprivate();
    d.show();
    return 0;
}