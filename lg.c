/*
#include<stdio.h>
int main()//23
{
    int a = 1;
    int b = 10;
    a = 0 | b;
    printf("%d%d",a,b);
    if(a | b)
        printf("INSIDE IF");
    else
        printf("INSIDE ELSE");
    return 0;//1010INSIDE IF
}
#include<stdio.h>
int main()//21
{
    int a = 1;
    int b = 10;
    a = 0 & b;
    printf("%d%d",a,b);
    if(a & b)
        printf("INSIDE IF");
    else
        printf("INSIDE ELSE");
    return 0;//010INSIDE ELSE
}
#include<stdio.h>
int main()//19
{
    int a = 1;
    int b = 10;
    a = 0 || b++;
    printf( "%d%d",a,b);
    if(a && b)
        printf("INSIDE IF");
    else
        printf("INSIDE ELSE");
    return 0;//111INSIDE IF
}
#include<stdio.h>
int main()//17
{
    int a = 1;
    int b = 10;
    a = 2 || b++;
    printf( "%d%d",a,b);
    if(a || b)
        printf("INSIDE IF");
    else
        printf("INSIDE ELSE");
    return 0;//110INSIDE IF
}

#include<stdio.h>
#include<conio.h>
int main()//18
{
    int a = 1;
    int b=  10;
    a = 0 && b++;
    printf( "%d%d",a,b);
    if(a && b)
        printf("INSIDE IF");
    else
        printf("INSIDE ELSE");
    return 0;//010INSIDE ELSE
}
#include<stdio.h>
int main()//4
{
    int arr[5] = {12,10,13,90,80};
    int *ptr1 = &arr[0];
    int *ptr2 = ptr1 + 3;
    printf("%d%d%d", ptr2[0], ptr2[1], ptr1[0]);
    return 0;//908012
}
#include<stdio.h>
int main()//16
{
    unsigned char a=250;
    int count=4;
    while(a<255)
    {
        printf("%d\n",++a);
    }
    a++;
    while(count<6)
    {
        printf("%d\n",++a);
        count++;
    }
    return 0;//25125225325425512
}
#include<stdio.h>
int main//7
{
    int a=2, *b, c;
    b = &a;
    printf("%d\n",a * *b * a + *b);
    a+=2;
    printf("%d\n",a * *b * a + *b);
    a+=1;
    printf("%d\n",a * *b * a + *b);
    return 0;//1068130
}
#include<stdio.h>
int main()//22
{
    int arri[]={1,2,3};
    int *ptri = arri;
    char arrc[]={1,2,3,4};
    char *ptrc = arrc;
    printf("%d%d%d",sizeof(arri),sizeof(arri[0]),sizeof(ptri[0]));
    printf("%d%d%d",sizeof(arrc),sizeof(arrc[2]),sizeof(ptrc[2]));
    return 0;//1244411
}
#include<stdio.h>
int main()//14
{
    unsigned char a=250;
    int count=4;
    while(a<255)
    {
        printf("%d",a++);
    }
    a++;
    while(count<6)
    {
        printf("%d",a++);
        count++;
    }
    return 0;//25025125225325401
}
#include <stdio.h>//2
int main()
{
int a = 0;
while (a < 5) {
printf("%d",a++);}
a = 4;
while(a > 0)
{ printf("%d", --a);
}
return 0;//012343210
}
#include<stdio.h>
#define R 4
#define C 4
void modifyMatrix(int mat[][C])
{
    mat++;
    mat[1][1]=100;
    mat++;
    mat[1][1]=200;
}
void printMatrix(int mat[][C])
{
    int i,j;
    for(i=0;i<R;i++)
    {
      for(j=0;j<C;j++)
        printf("%d",mat[i][j]);
    }
}
int main()
{
    int mat[R][C]={{1,2,3,4},
    {5,6,7,8},
    {9,10,11,12},
    {13,14,15,16}
    };
    printMatrix(mat);
    modifyMatrix(mat);
    printMatrix(mat);//123456789101112131415161234567891001112132001516
}*/
#include<stdio.h>
#include<stdlib.h>
int main(void)
{
int maxLineCount=500,maxCharCount=500,index,j,count;
char*line=NULL;
size_t size;

char*a[maxLineCount];
for(index=0;index <maxLineCount;index++)
    a[index] =(char *)malloc(maxCharCount * Sizeof(char));

int noOfLine = 0;
while(getline(&line,&size, stdin)!= -1){
    strcpy(a[noOfLine++],line);
}
for(index=0;index<noOfLine; index++)
    printf("%s",a[index]);
return 0;
}
