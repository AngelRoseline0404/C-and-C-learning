/*#include<iostream>
using namespace std;
class details
{
    public:
    float percentage;
    int percentage10(int mark10)
    {
        percentage=(float(mark10)/500)*100;
        return percentage;
    }
    int percentage12(int mark12)
    {
        percentage=(float(mark12)/1200)*100;
        return percentage;
    }

};
int main()
{
    for(int i=0;i<=50;i++)
    {cout<<"_";}
    cout<<"\n\tSTUDENTS DATABASE"<<endl;
    for(int i=0;i<=50;i++)
    {cout<<"_";}
    cout<<"\n_HI_"<<endl;
    char name[10];
    int mark10,mark12;
    long int mob;
    cout<<"Enter your name: "<<endl;
    cin>>name;
    cout<<"Enter your mobile number: "<<endl;
    cin>>mob;
    cout<<"Enter your 10th mark: "<<endl;
    cin>>mark10;
    cout<<"Enter your 12th mark: "<<endl;
    cin>>mark12;
    for(int i=0;i<=50;i++)
    {cout<<"_";}
    details a1;
    cout<<"\nYOUR NAME IS: "<<name<<endl;
    cout<<"MOBILE NUMBER: "<<mob<<endl;
    cout<<"10TH PERCENTAGE: "<<a1.percentage10(mark10)<<endl;
    cout<<"12TH PERCENTAGE: "<<a1.percentage12(mark12)<<endl;
    for(int i=0;i<=50;i++)
    {cout<<"_";}
    cout<<"\n\tTHANK YOU!"<<endl;
    for(int i=0;i<=50;i++)
    {cout<<"_";}
}
#include<iostream>
using namespace std;
class student
{
private:
    char name[10];
    int mob;
    int mark10,mark12;
public:
    void enter()
    {
        cout<<"Enter your name: "<<endl;
        cin>>name;
        cout<<"Enter your mobile number: "<<endl;
        cin>>mob;
        cout<<"Enter your 10th marks: "<<endl;
        cin>>mark10;
        cout<<"Enter your 12th marks: "<<endl;
        cin>>mark12;
    }
    void display()
    {
     cout<<"\nYour name is: "<<name<<endl;
     cout<<"Mobile number is:"<<mob<<endl;
     cout<<"10th percentage is: "<<(float(mark10)/500)*100<<endl;
     cout<<"12th percentage is: "<<(float(mark12)/1200)*100<<endl;
    }
};
int main()
{
    student num[2];
    for(int i=0;i<2;i++)
    {
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n\tSTUDENT DATABASE"<<endl;
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n_HI_"<<endl;
    num[i].enter();
    for(int i=0;i<=50;i++){cout<<"_";}
    num[i].display();
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n\tTHANK YOU!"<<endl;
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n";
    }
}*/
#include<iostream>
using namespace std;
class student
{
private:
    char name[10];
    double age,mob,mark10,mark12,ugcgpa,percentage,percentage10,percentage12,ugpercentage;
public:
    void enter()
    {
        cout<<"Enter your name: "<<endl;
        cin>>name;
        cout<<"Enter your age: "<<endl;
        cin>>age;
        cout<<"Enter your mobile number: "<<endl;
        cin>>mob;
        cout<<"Enter your 10th marks: "<<endl;
        cin>>mark10;
        cout<<"Enter your 12th marks: "<<endl;
        cin>>mark12;
        cout<<"Enter your UG CGPA: "<<endl;
        cin>>ugcgpa;
    }
    void display()
    {
     cout<<"\nYour name is: "<<name<<endl;
     cout<<"Age is: "<<age<<endl;
     cout<<"Mobile number is:"<<mob<<endl;
     percentage10=(float(mark10)/500)*100;
     cout<<"10th percentage is: "<<percentage10<<endl;
     percentage12=(float(mark12)/1200)*100;
     cout<<"12th percentage is: "<<percentage12<<endl;
     ugpercentage=ugcgpa*10;
     cout<<"UG percentage is: "<<ugpercentage<<endl;
     percentage=(percentage10+percentage12+ugpercentage)/3;
     cout<<"Total percentage: "<<percentage<<endl;
     if(percentage>=85)
     {cout<<"\tSelected"<<endl;}
     else if(percentage>=50)
     {cout<<"\tWaiting"<<endl;}
     else
     {cout<<"\tBetter luck next time"<<endl;}
    }
};
int main()
{
    student num[10];
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n\tSTUDENT DATABASE"<<endl;
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n_HI_"<<endl;
    for(int i=0;i<=1;i++){num[i].enter();}
    for(int i=0;i<=50;i++){cout<<"_";}
    for(int i=0;i<=1;i++){num[i].display();}
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n\tTHANK YOU!"<<endl;
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n";
}
