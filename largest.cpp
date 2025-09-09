#include<iostream>
using namespace std;
main()
{
    int size=6,i,index=-1;
    int nums[size]={34,44,55,33,44,33};
    int largest=INT16_MIN;
    for(int i=0; i<size; i++)
    {
    if(nums[i]>largest)
    {
        largest=nums[i];
        index=i;
    }
    }
    
    cout<<"largest is:"<<largest <<endl;
cout<<"index is " <<index;
}