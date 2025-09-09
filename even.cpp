#include<iostream>
using namespace std;
main()
{
    int i,n,evensum=0;
    cout<<"enter the number user:"<<endl;
    cin>>n;
    for(i=1; i<=n; i++)
    {
        if(i%2==0)
        {
            evensum+=i;
        }
     
    }
    cout<<evensum;
}