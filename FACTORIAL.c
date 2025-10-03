#include<stdio.h>
#include<conio.h>
void main()
{
    long int i=1,fact=1,n;
    printf("Enter the factorial number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    printf("Factorial of %d is %d",n,fact);
    getch();
}
