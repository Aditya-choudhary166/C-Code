//sum of odd numbers fro 1 to n
#include<iostream>
using namespace std;
main()
{
    int i=1,n,oddsum=0;
    cout<<"enter the number user "<<endl;
    cin>>n;
    for(i=1; i<=n; i=i+1)
    
      {
if(i%2!=0)
{
    oddsum+=i;
   

}
    
    }
cout<<oddsum<<endl;
   
    return 0;
}