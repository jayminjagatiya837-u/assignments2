#include <iostream>
#include <cstring>
using namespace std;

class String
{
    char *str;

public:
    // Dynamic constructor
    String(char s[])
    {
        int size = strlen(s) + 1;
        str = new char[size];
        strcpy(str, s);
    }

    void display()
    {
        cout << "String: " << str;
    }
};

int main()
{
    char s[100];

    cout << "Enter a string: ";
    cin.getline(s, 100);

    String obj(s);

    obj.display();

    return 0;
}