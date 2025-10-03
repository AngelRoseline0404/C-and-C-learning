#include<iostream>
using namespace std;
class list1
{
public:
    int arr[20];
    int n;
    void read()
    {

        while(1)
        {
            cout<<"\n enter the elements in the array"<<endl;
            cin>>n;
            if(n<=20)
            break;
            else
                cout<<"\n array can have  maximaum 20 elements\n"<<endl;
        }
        cout<<"\n";
        cout<<"________________________________"<<endl;
        cout<<"\nenter the elements";
        cout<<"\n_________________________________"<<endl;
        for(int i=0;i<n;i++)
        {
            cout<<"<"<<i+1<<">";//
            cin>>arr[i];
        }

        }
        //bubble sort function
        void BubbleSortArray()
        {
            for(int i=1;i<n;i++)//NUMBER OF ARRAY SIZE
            {

                for(int j=0;j<n-1;j++)//NUM,BER OF COMPARISONSOR PASS
                {
                    if(arr[j]>arr[j+1])
                    {
                        int temp;
                        temp=arr[j];
                        arr[j]=arr[j+1];
                        arr[j+1]=temp;
                    }
                }
            }
        }
    void display()
    {

        cout<<endl;
        cout<<"___________________"<<endl;
        cout<<"sorted array elements";
        cout<<"____________________"<<endl;
        for(int j=0;j<n;j++)
        {
            cout<<arr[j]<<endl;
        }
        cout<<endl<<"press return to exit";
        getchar();
    }



};
int main()
{
    list1 mylist;
    mylist.read();
    mylist.BubbleSortArray();
    mylist.display();
}
