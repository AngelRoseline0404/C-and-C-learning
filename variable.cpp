#include<iostream>
using namespace std;
int main()
{
    int n,temp,arm=0,rem=0;
    //armstrong numbers between 1 to 100(1,153,370,371&407)
    cout<<"enter the number: "<<endl;
    cin>>n;
    temp=n;
    do
    {
        rem=n%10;
        arm=arm+(rem*rem*rem);
        n=n/10;
    }while(n>0);
    if(temp==arm)
    {cout<<"It is a armstrong number";}
    else
    {cout<<"It is not a armstrong number";}
    return 0;
}

