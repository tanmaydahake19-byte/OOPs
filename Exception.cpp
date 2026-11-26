#include<iostream>
using namespace std;

int main()
{
    int age;

    cout << "Enter age: ";
    cin >> age;

    try
    {
        if(age < 18)
            throw age;

        cout << "Eligible to vote";
    }

    catch(int x)
    {
        cout << "Not eligible to vote";
    }

    return 0;
}
