#include<iostream>
using namespace std;
// int sum(int a,int b)
// {
    
//     int s=a+b;
//     return s;
// }
// int minof(int a,int b)
// {
//     if(a<b)
//     {
//         return a;
//     }
//     else
//     {
//         return b;
//     }

// }
int factorial( int n)
{
    int fact=1,i;
    for(i=1; i<=n; i++)
    {
        fact=fact*i;
    }
    return fact;
}
main()
{
 
//  int p,q;
//  cout<<"enter the value of ";
//  cin>>p>>q;s

//  int val;
//  val=sum(p,q);
//  cout<<val;
// minof(6,7);
// cout<<"the minimum of number is :"<<minof(6,7);
// cout<<"factorial is"<<factorial(5);
// int p=factorial(3);
// cout<<p;
int p=factorial(5);
cout<<p;

}