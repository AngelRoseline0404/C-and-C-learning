#include<stdio.h>/*
void mixit(char*s){
int len=0;
while(s[len]!='\0'){
    len++;
}
for(int i=0;i<len-1;i+=2){
    char t=s[i];
    s[i]=s[i+1];
    s[i+1]=t;
}
for(int i=1;i<len;i+=2){
    if(s[i]>='A'&&s[i]<='Z'){
        s[i]='@';
    }
    else{
        s[i]-=32;
    }
}
}
int main(){
char word[]="HappyDiwali";
mixit(word);
printf("%s",word);
return 0;
}
int main(){
int a=4,b=3;
int *p=&a,*q=&b;
int c;
c=*q * *p++ + ++a / b--;
printf("%d$%d$%d",a,b,c);
return 0;
}
*/
main()
{
    declare i,j,sum=0,ar[]={3,1,5,4};
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            if((ar[i]%2)==(ar[j]%2)){
                ar[j]=ar[j]+ar[j];
            }sum=sum+ar[i];
        }
    }int k=0;
    k=ar[i];
    sum=sum%k;
    printf(sum);
}
