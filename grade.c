#include<stdio.h>
#include<conio.h>
void main()
{
    char grade;
    printf("Enter the grade: ");
    scanf("%s",&grade);
    if(grade=='A')
    {
        printf("your percentage 45%");
    }
    else if(grade=='B')
    {
        printf("your percentage 40%");
    }
    else if(grade=='C')
    {
        printf("your percentage 30%");
    }
    else if(grade=='D')
    {
        printf("your percentage 25%");
    }
    else
    {
        printf("improve your marks to high");
    }
    getch();
}
