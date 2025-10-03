#include<stdio.h>
#include<conio.h>
void main()
{
    char c;
    printf("Enter the character: ");
    scanf("%c",&c);
    if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u')
    {
        printf("the lower case letter %c is a vowel",c);
    }
    else if(c=='A' || c=='E' || c=='I' || c=='O' || c=='U')
    {
        printf("the upper case letter %c is a vowel",c);
    }
    else
    {
        printf("the letter %c is not a vowel",c);
    }
    getch();
}
