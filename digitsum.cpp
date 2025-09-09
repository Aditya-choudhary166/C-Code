#include<iostream>
using namespace std;
// int sum(int a,int b)
// {
//     int s=a+b;
//     return s;
// }
int digitsum(int n)
{
    int digitsum=0,num,lastd;
    while(num>0)
    {
        lastd=num%10;
        num=num%10;
        digitsum=digitsum+lastd;
        return digitsum;
    }

}
main()
{
//     int x=5,y=6;
// int p=sum(x,y);
// cout<<p <<" ";
int c=digitsum(2345);
cout<<"the sum of digits are:" <<c <<endl;

}