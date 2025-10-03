#include<iostream>
using namespace std;
class binary
{
    int number;
    cout<<"enter the number"<<endl;
    cin>>number;
    int a[100];
    for(int i=0;number>0;i++)
    {
        a[i]=number%2;
        number=number/2;

    }
    cout<<"binary of the given number"<<endl;
    for (int i=0;i>=0;i++)
    {
    cout<<a[i];
    }
};
int main()
{
    int number;
    binary b;
    b.binary;
}
