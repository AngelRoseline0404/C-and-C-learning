#include<stdio.h>/*
void index(int m)
{

    int a=0,d=0,e=0;
    do
    {
        if(m%4==3){
        d=d+1;
        e=e+2;}
        else if(m%4==2){
            d=d+2;
        }
        else if(m%4==1){
            d=d+3;
            e=e+4;
        }
        else if(m%4==0){
            d=d+4;
        }m=m-d;
        a++;
    }while(a<9);
    printf("%d",e);

}int main()
{
    int x=109;
    index(x);
    return 0;
}
void main()
{

    int i=10,j=10,k=20,l=10;
    for(int m=0;m<=10;m++){
        l=++i+ ++j-k-;
    }printf("%d %d %d %d",l,k,j,i);
}*/
int main(){
int fact=1,i=7;
do{
    fact=fact*i;
    --i;
}while(i>0);
printf("%d",fact);
}
