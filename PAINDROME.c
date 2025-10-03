#include<stdio.h>
#include<conio.h>
void main()
{
    int reverse=0,n,n1,remainder;
    printf("Enter the number:");
    scanf("%d",&n);
    n1=n;
    while(n>0)
    {
        remainder=n%10;
        reverse=reverse*10+remainder;
        n=n/10;
    }
    if(n1==reverse)
    {
        printf("%d is the palindrome %d",n1,reverse);
    }
    else
    {
        printf("%d is not a palindrome %d",n1,reverse);
    }
    getch();
}
