#include<iostream>
using namespace std;
int linear(int a[],int size,int target)
{
    for(int i=0; i<size; i++)
    {
        if(a[i]==target)
        {
            return i;
        }
    }
    return -1;
}
main()
{
    int size=5,target=3;
    int arr[size]={4,5,3,7,8};
    cout<<"the linear search is " <<linear(arr,size,target);

   

    
    
    }

    

