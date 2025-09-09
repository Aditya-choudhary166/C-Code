// //sum of n numbers::
// #include<iostream>
// using namespace std;
// main()
// {
//    int i=1,sum=0,n,count=1;

//     cout<<"enter the number user:"<<endl;
//     cin>>n;
//     for(count=1; count<=n; i++)
//     {
//     sum=sum+count;
//     count=count+1;
//     }
//     cout<<sum;
// }

#include<iostream>
using namespace std;
main()
{
    int i,n,oddsum=0;
    cout<<"enter the number user:"<<endl;
    cin>>n;
    for(i=1; i<=n; i++)
    {
        if(i%2!=0)
        {
            oddsum+=i;
        }
     
    }
    cout<<oddsum;
}