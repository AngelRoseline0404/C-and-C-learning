#include<stdio.h>
#include<conio.h>
void main()
{
    int a,b,c;
    printf("enter the first number: ");
    scanf("%d",&a);
    printf("enter the second number: ");
    scanf("%d",&b);
    printf("enter the third number: ");
    scanf("%d",&c);
    if((a > b) && (a > c))
    {
        printf("%d is greater than %d,%d and %d",a,a,b,c);
    }
    else if((b > c) && (b > a))
    {
        printf("%d is greater than %d,%d and %d",b,a,b,c);
    }
    else if((c > a) && (c > b))
    {
        printf("%d is greater than %d,%d and %d",c,a,b,c);
    }
    else
    {
        printf("%d, %d and %d are equal",a,b,c);
    }
    getch();
}
