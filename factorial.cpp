//count of numbers in a program
// #include<iostream>
// using namespace std;
// main()
// {
//     int n,count=0,i;
//     cout<<"enter the number:";
//     cin>>n;
//     for(i=0; i<=n; i++)
//     {
//         count++;
//     }
//     cout<<count;
// }

// #include<iostream>
// using namespace std;
// main()
// {
//     int sum=0,count=1,n,i;
//     cout<<"enter the number"<<endl;
//     cin>>n;
//     for(count=0; count<=n; i++)
//     {
//    sum=sum+count;
//    count=count+1;
//     }
//     cout<<sum;
// }

#include<iostream>
using namespace std;
add(int p,int q)
{
    int r=p+q;
    // return r;
}
main()
{
int a,b;
cout<<"enter two numbers:"<<endl;
cin>>a>>b;
add(a,b);
cout<<"addition is"<<add(a,b)<<endl;
}