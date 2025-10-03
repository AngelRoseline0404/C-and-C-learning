#include<iostream>
using namespace std;
main()
{
    int num;
    cout<<"enter the number: ";
    cin>>num;
    if(num>=0)
    {
        cout<<"number is positive";
    }
    else if(num<=0)
    {
        cout<<"number is negative";
    }
    else
    {
        cout<<"0 is neither positive nor negative";
    }
}
