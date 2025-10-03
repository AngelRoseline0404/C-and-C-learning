/*
#include<iostream>//9
#include<string>
#include<cstdlib>
using namespace std;
int main()
{
    int a=5;
    int *p=&a;
    int *(&q)=p;
    cout<<*q<<*p;
    a++;
    cout<<*q<<*p;
    return 0;//5566
}
#include<iostream>//25
using namespace std;
class a
{

public:
    void print(){cout<<"A::PRINT";}
};
class B:protected a
{
    public:
    void print(){cout<<"B::print";}
};
int main()
{
    B b;
    b.print();//B::print
}
#include<iostream>//24
using namespace std;
void copy(int& a, int& b, int& c)
{
    a *= 2;
    b *= 2;
    c *= 2;
}
void copyagain( int *a, int *b,int *c)
{
    *a = *a + 1;
    *b = *b + 1;
    *c = *c + 1;
}
void copyonemoretime(int a, int b, int c)
{
    a = a + 1;
    b = b + 1;
    c = c + 1;
}
int main()
{
    int x=1, y=3, z=7;
    copy (x,y,z);
    cout<<"x="<<x<<"y="<<y<<"z="<<z;
    copyagain (&x,&y,&z);
    cout<<"x="<<x<<"y="<<y<<"z="<<z;
    copyonemoretime (x,y,z);
    cout<<"x="<<x<<"y="<<y<<"z="<<z;
    return 0;//x=2y=6z=14x=3y=7z=15x=3y=7z=15
}
#include<iostream>//20
using namespace std;
class Test
{
private:
static int count;
public:
Test& fun ();
};
int Test::count = 0;
Test& Test:: fun()
{
Test :: count++;
cout << Test::count;
return *this;
}
int main()
{
Test t;
t.fun().fun().fun().fun();
return 0;//1234
}
#include <iostream>
using namespace std;
void func(int x)
{
cout <<x;
}
int main()
{
void (*n) (int);
n = &func;
(*n) (2);
n( 2 );
return 0;//22
}
#include <iostream>//8
using namespace std;
int main()
{
int choice = 1;
switch(choice)
{
cout<<"First Statement";
case 1:
cout<<"SWITCH1";
case 2:
cout<<"SWITCH2";
case 3:
cout<<"SWITCH3";
break;
default:
cout<<"BYEBYE";
}
return (0);//SWITCH1SWITCH2SWITCH3
}
#include <iostream> //1
using namespace std;
int main()
{
char *ptr;
char Str[] = "abcdefg";
ptr = Str;
ptr += 5;
cout <<ptr[0] <<ptr[-3] <<ptr[1] << ptr;
return 0;//fcgfg
}
#include<iostream>
using namespace std;
class player
{
private:
    int id;
    static int next_id;
public:
    int getID(){return id;}
    player(){id=next_id++;}
};
int player::next_id=1;
int main()
{
    player p1;
    player p2;
    player p3;
    std::cout<<p1.getID()<<" ";
    std::cout<<p2.getID();
    return 0;//1 2
}
#include<iostream>
using namespace std;
class A
{
    int id;
    int count;
public:
    A()
    {
        count=0;
        count++;
        id=count;
        cout<<"CONST"<<id;
    }
    ~A()
    {
        cout<<"DEST"<<id;
    }
};
int main()
{
    A a[3];
    return 0;//CONST1CONST1CONST1DEST1DEST1DEST1
}
#include<iostream>
using namespace std;
class A
{
  int id;
    static int count;
public:
    A()
    {
        count=10;
        count++;
        id=count;
        cout<<"CONSTRUCTOR"<<id;
    }
    ~A()
    {
        cout<<"DESTRUCTOR";
    }
};
int A::count =100;
int main()
{
    A a;
    return 0;//CONSTRUCTOR11DESTRUCTOR
}*/
#include<bits/stdc++.h>
using namespace std;

bool isMatch(string s, string p) {


int m = s .length(), n=p.length ();
 int i = 0 , j = 0 , asterisk = - 1 , match;

while (i<m){

if (j<n && p[j]=='*')
    {

     match =i;
     asterisk = j++;
} else if (j<n && (s[i]==p[j]||p[j]=='?')) {

i++;

j++;

}

else if (asterisk >= 0) {

i = ++match;

j = asterisk + 1;

}

else return false;

} while (j<n && p[j]=='*' )

j++ ;

return j==n;

}

int main() {

string a, b;

cin >> a >> b;

bool OK=isMatch(a, b);

if(OK)

cout << "true";

else

cout << "false";
return 0;
}
