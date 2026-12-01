#include<iostream>
using namespace std;
class BankAccount
{
    float balance;

    public:

        BankAccount(float b)
        {
            this->balance = b;
            cout<<"\nbank account is created";
        }

        ~BankAccount()
        {
            cout<<"\nfinal balance = "<<balance<<endl;
            cout<<"\naccount is destroyed";
        }
};

int main()
{
    BankAccount b(50000);
    cout<<"\nbank account is active";
    return 0;
}