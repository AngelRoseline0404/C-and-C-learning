#include<stdio.h>
#include<conio.h>
void main()
{
    int line,row,column;
    printf("Enter the number of lines: ");
    scanf("%d",&line);
    for(row=1;row<=line;row++)
    {
        for(column=1;column<=row;column++)
        {
            printf(" %d ",column);
        }
        printf("\n");
    }
    getch();
}
