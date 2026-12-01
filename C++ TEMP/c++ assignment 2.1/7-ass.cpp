#include<iostream>
using namespace std;
class engine
{

    public:

        void start()
        {

            cout<<"\nengine started"<<endl;

        }

};

class car
{

    private:

        engine e;

    public:

        void drive()
        {

            cout<<"\ncar is driving" << endl;
            e.start();

        }

};

int main()
{

    car c;
    c.drive();
    return 0;

}