#include<iostream>
#include<vector>
using namespace std;
main()
{
    vector<int> vec;
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);

    cout<<vec.size()<<endl;
    cout<<vec.capacity()<<endl;

}