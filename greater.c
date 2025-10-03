#include<stdio.h>
#include<conio.h>
void main()
{
    int a,b;
    printf("enter the first number: ");
    scanf("%d",&a);
    printf("enter the second number: ");
    scanf("%d",&b);
    if(a>b)
    {
        printf("%d is greater than %d and %d",a,a,b);
    }
    else if(a==b)
    {
        printf("%d is equal to %d",a,b);
    }
    else
    {
        printf("%d is greater than %d and %d",b,a,b);
    }
    getch();
}
