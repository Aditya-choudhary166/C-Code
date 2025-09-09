#include<iostream>
using namespace std;
main()
{
    int arr[6]={7,6,5,4,3,2};
    int start=0;
    int end=5;
    while(start<end)
    {
        
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
    for(int i=0; i<6; i++)
    {
        cout<<arr[i]<<"";
    }

}