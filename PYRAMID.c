#include<stdio.h>
#include<conio.h>
void main()
{
    int line,row,column,space;
    printf("Enter the number of line: ");
    scanf("%d",&line);
    for(row=1;row<=line;row++)
    {
        for(space=0;space<=(line-row);space++)
        {
            printf(" ");
        }
        for(column=1;column<=((2*row)-1);column++)
        {
            printf("*");
        }
        printf("\n");
    }
    getch();
}
