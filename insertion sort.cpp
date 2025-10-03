#include<iostream>
using namespace std;
class list1{
public:
    int arr[20];// array of integers to hold values
    int cmp_count;// number of comparisons
    int mov_count;//number of data movement
    int n;//number of elements in the array
    list1()
    {
        cmp_count=0;
        mov_count=0;
    }
    void read()
    {//enter the number of elements to store in the array
        while(true)
        {
            cout<<"enter the number of elements in the array";
            cin>>n;
            if(n<=20)
                break;
            else
                cout<<"\n array can have maximum 20 elements.\n";
        }
        cout<<"\n _______________________________________";cout<<"\nenter the elements"<<endl;
cout<<"\n____________________________________________________";
//get array elements
for(int i=0;i<n;i++)
    {
        cout<<"<"<<(i+1)<<">";
        cin>>arr[i];

    }
   }
   void swap(int x,int y)//swap
   {

       int temp;
       temp=arr[x];
       arr[x]=arr[y];
       arr[y]=temp;

   }
   void qsort(int low,int high)
   {
       int pivot,i,j;
       if(low>high)
        return;
        //partition the list into two parts
        //one containing elements less than or equal to pivot
        //other containing elements greater than pivot
       i=low+1;
       j=high;
       pivot=arr[low];
       while(i<=j)
       {
           while((arr[i]<=pivot)&&(i<=high))
           {
               i++;
               cmp_count++;
           }
           cmp_count++;
           while((arr[j]>pivot)&&(j>=low))
           {
               j--;
               cmp_count++;
           }
           cmp_count++;
           if(i<j)
           {
               swap(i,j);
               mov_count++;
           }
       }
       if(low<j)
       {
           swap(low,j);
           mov_count++;
       }
       qsort(low,j-1);
       qsort(j+1,high);
   }
   void display()
   {
       cout<<"\n_____________________________________________";
       cout<<"sorted array";
       cout<<"\n_____________________________________________";
       for(int j=0;j<n;j++)
       {
           cout<<arr[j]<<endl;

       }
       cout<<"number of comparisons:"<<cmp_count;
       cout<<"number of data movements:"<<mov_count;
   }int getsize()
   {
       return (n);
   }
   };
     main()
     {
         list1 mylist;
         mylist.read();
         mylist.qsort(0,mylist.getsize()-1);
         mylist.display();
     }

