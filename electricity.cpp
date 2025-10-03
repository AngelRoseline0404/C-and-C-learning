#include<iostream>
using namespace std;
main()
{
    int units,amount;
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n\t NIIT ELECTRICITY BOARD"<<endl;
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n_HI_"<<endl;
    cout<<"Enter how many units: ";
    cin>>units;
    if(units<=500){
            amount=(units-100)*1;
            cout<<"The amount to be paid: "<<amount<<endl;}
    else if(units<=1000){
            amount=(units-100)*3;
            cout<<"The amount to be paid: "<<amount<<endl;}
    else if(units<=2500){
            amount=(units-100)*5;
            cout<<"The amount to be paid: "<<amount<<endl;}
    else if(units<=5000){
            amount=(units-100)*7;
            cout<<"The amount to be paid: "<<amount<<endl;}
    else{
            amount=(units-100)*10;
            cout<<"The amount to be paid: "<<amount<<endl;}
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n\t THANK YOU ! VISIT AGAIN"<<endl;
    for(int i=0;i<=50;i++){cout<<"_";}
}
