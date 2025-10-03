/*#include<iostream>
using namespace std;
main()
{
    int a,b;
    cout<<"enter the first number: "<<endl;
    cin>>a;
    cout<<"enter the second number: "<<endl;
    cin>>b;
    cout<<"the addition of two number: "<<a+b<<endl;
    cout<<"the subtraction of two number: "<<a-b<<endl;
    cout<<"the multiply of two number: "<<a*b<<endl;
    cout<<"the division of two number: "<<a/b<<endl;
    cout<<"the remainder of two number: "<<a%b<<endl;
    return 0;
}*/
#include<iostream>
using namespace std;
class angel
{
        public:
        int add(int a,int b)
        {
            return a+b;
        }
        int sub(int a,int b)
        {
            return a-b;
        }
        int mult(int a,int b)
        {
            return a*b;
        }
        int div(int a,int b)
        {
            return a/b;
        }
        int mod(int a,int b)
        {
            return a%b;
        }
};
int main()
{
    int a,b;
    cout<<"enter the first number: "<<endl;
    cin>>a;
    cout<<"enter the second number: "<<endl;
    cin>>b;
    angel a1;
    cout<<"Addition is "<<a1.add(a,b)<<endl;
    cout<<"Subtraction is "<<a1.sub(a,b)<<endl;
    cout<<"Multiplication is "<<a1.mult(a,b)<<endl;
    cout<<"Division is "<<a1.div(a,b)<<endl;
    cout<<"Remainder is "<<a1.mod(a,b)<<endl;
}
