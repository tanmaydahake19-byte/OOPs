#include<iostream>
using namespace std;
int main()
{
    int age;
    cout<<"Enter age:";
    cin>>age;
    try{
        if(age<18)
            throw age;
        cout<<"You can go.";
    }
        catch(int x)
        {
            cout<<"You can't go.";
        }
    return 0;
}
