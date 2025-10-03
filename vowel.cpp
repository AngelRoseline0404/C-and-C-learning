#include<iostream>
using namespace std;
main()
{
    char c;
    cout<<"enter the character: ";
    cin>>c;
    if((c=='a')||(c=='e')||(c=='i')||(c=='o')||(c=='u'))
    {
        cout<<"it is a consonent";
    }
    else if((c=='A')||(c=='E')||(c=='I')||(c=='O')||(c=='U'))
    {
        cout<<"it is a consonent";
    }
    else
    {
        cout<<"it is not consonent";
    }
}
