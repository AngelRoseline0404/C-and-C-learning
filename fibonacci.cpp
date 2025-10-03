#include<iostream>
using namespace std;
main()
{
    int n1=0,n2=1,n3,num;
    cout<<"Enter the number: ";cin>>num;
    for(int i=2;i<num;i++)
    {
        n3=n1+n2;
        n1=n2;
        n2=n3;
        cout<<n3<<endl;
    }
}
/*
#include<iostream>
using namespace std;
void fibonacci(int num)
{
   int n1=0,n2=1,n3;
   for(int i=2;i<num;i++)
    {
        n3=n1+n2;
        n1=n2;
        n2=n3;
        cout<<n3<<endl;
    }
};
main()
{
    int num;
    cout<<"Enter the number: ";cin>>num;
    fibonacci(num);
}
*/
