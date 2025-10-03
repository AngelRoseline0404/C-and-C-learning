#include<stdio.h>
#include<conio.h>
main()
{
    int mobile[50];
    float dob;
    char name[24];
    printf("enter a mobile");
    scanf("%d",&mobile);

   printf("enter a name");
    scanf("%s",&name);

       printf("enter a dob");
    scanf("%f",&dob);
    printf("your name is %s\t ypur dob id %f  your mobile is %d",name,dob,mobile);
}
