/*#include<iostream>
using namespace std;
main()
{
    int arr[100];int n;
    cout<<"enter the size: "<<endl;
    cin>>n;
    cout<<"enter the element: "<<endl;
    for(int j=0;j<n;j++)
        {
         cin>>arr[j];
        }
    cout<<"the element you entered is "<<endl;
    for(int j=0;j<n;j++)
        {
        cout<<arr[j]<<endl;
        }
}
#include<iostream>
using namespace std;
main()
{
    int a[50][50],b[50][50],sum[50][50],r,c;
    cout<<"enter the rows and columns "<<endl;
    cin>>r>>c;
    cout<<"enter the first element: "<<endl;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            cin>>a[i][j];
        }
    }
    cout<<"enter the second element: "<<endl;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {

            cin>>b[i][j];
        }
    }
    cout<<"the sum of: "<<endl;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            sum[i][j]=a[i][j]+b[i][j];
            cout<<" "<<sum[i][j];
            if(j==c-1)
            {cout<<endl;}
        }
    }
}*/
#include<iostream>
using namespace std;
main()
{
    int a[50][50],b[50][50],mult[50][50],r,c;
    cout<<"enter the rows and columns "<<endl;
    cin>>r>>c;
    cout<<"enter the first element: "<<endl;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            cin>>a[i][j];
        }
    }
    cout<<"enter the second element: "<<endl;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {

            cin>>b[i][j];
        }
    }
    cout<<"the multiply of: "<<endl;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            mult[i][j]=a[i][j]*b[i][j];
            cout<<" "<<mult[i][j];
            if(j==c-1)
            {cout<<endl;}
        }
    }
}
