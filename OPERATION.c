#include<stdio.h>
#include<conio.h>
void main()
{
    printf("________________________________________");
    printf("\n \t \t PGP CALC");
    printf("\n ________________________________________");
    int operation,a,b,add,sub,mul,div,mod;

    printf("\n 1.ADDITION \n 2.SUBTRACTION \n 3.MULTIPLICATION \n 4.DIVISION \n 5.REMAINDER");
    printf("\n Choose the operation: ");
    scanf("%d",&operation);
    switch(operation)
    {
    case 1:
        printf("enter the first number: ");
        scanf("%d",&a);
        printf("enter the second number: ");
        scanf("%d",&b);
        add=a+b;
        printf("Addition of %d and %d is equal to %d",a,b,add);
        break;
    case 2:
        printf("enter the first number: ");
        scanf("%d",&a);
        printf("enter the second number: ");
        scanf("%d",&b);
        sub=a-b;
        printf("Subtraction of %d and %d is equal to %d",a,b,sub);
        break;
    case 3:
        printf("enter the first number: ");
        scanf("%d",&a);
        printf("enter the second number: ");
        scanf("%d",&b);
        mul=a*b;
        printf("Multipy of %d and %d is equal to %d",a,b,mul);
        break;
    case 4:
        printf("enter the first number: ");
        scanf("%d",&a);
        printf("enter the second number: ");
        scanf("%d",&b);
        div=a/b;
        printf("Division of %d and %d is equal to %d",a,b,div);
        break;
    case 5:
        printf("enter the first number: ");
        scanf("%d",&a);
        printf("enter the second number: ");
        scanf("%d",&b);
        mod=a%b;
        printf("Remainder of %d and %d is equal to %d",a,b,mod);
        break;
    default:
        printf("please enter the valid operation");
    }
    printf("\n _______________________________________");
    getch();
}
