#include<iostream>
using namespace std;
main()
{
    int size=6;
    int nums[size];
    int smallest = INT16_MAX;
    cout<<"enter the number user:";
    for(int i=0; i<size; i++)
    {
        cin>>nums[i];
    }
    for(int i=0; i<size; i++)
    {
   if(nums[i]<smallest)//smallest=min(nums[i],smallest)  min is implicit function
   {
    smallest=nums[i];
   }
    }
    cout<<"the smallest number is:"<<smallest;
}