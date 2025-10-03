#include<stdio.h>
#include<conio.h>
void main()
{
    int n,i=1,j=0;
    printf("Enter the number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
       if((n%2)==0)
       {
            j++;
       }
    }
    if(j==2)
    {
        printf("The number %d is prime number",n);
    }
    else
    {
        printf("The number %d is not a prime number",n);
    }
    getch();
}
