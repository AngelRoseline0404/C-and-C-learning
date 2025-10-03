#include<stdio.h>
#include<conio.h>
void main()
{
    int num;
    float f;
    char c;
    char name[10];
    printf("enter the roll number: ");
    scanf("%d",&num);
    printf("enter the float value: ");
    scanf("%f",&f);
    printf("enter the character: ");
    scanf("%s",&c);
    printf("enter the name: ");
    scanf("%s",&name);
    printf("%d\n%f\n%s\n%s",num,f,c,name);
    getch();
}
