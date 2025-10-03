#include<stdio.h>
#include<conio.h>
void main()
{
    int units,amount,i=0;
    for(i=0;i<1;i++)
    {
        printf("____________________________");
        printf("\n \t NIIT ELECTRICITY BOARD");
        printf("\n___________________________");
        printf("\n_HI_");
        printf("\n \t WELCOME TO NIIT ELECTRICITY BOARD");
    }
    printf("\nEnter how many units: ");
    scanf("%d",&units);
    if(units<=500)
    {
        amount=(units-100)*1;
        printf("\nThe amount to be paid is: %d",amount);
    }
    else if(units<=1000)
    {
        amount=(units-100)*2;
        printf("\nThe amount to be paid is: %d",amount);
    }
    else if(units<=2500)
    {
        amount=(units-100)*5;
        printf("\nThe amount to be paid is: %d",amount);
    }
    else if(units<=5000)
    {
        amount=(units-100)*7;
        printf("\nThe amount to be paid is: d",amount);
    }
    else
    {
        amount=(units-100)*10;
        printf("\nThe amount to be paid is: %d",amount);
    }
    printf("\n_________________________________");
    printf("\n \t THANK YOU! VISIT AGAIN");
    printf("\n_________________________________");
    getch();
}
