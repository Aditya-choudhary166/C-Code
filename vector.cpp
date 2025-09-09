#include<iostream>
#include<vector>
using namespace std;
main()
{
    // vector<int> vec={1,2,3};
    // cout<<vec[0];
    vector<int> vec;
    cout<<"vec size is" <<vec.size() <<endl;
    vec.push_back(24);
    vec.push_back(45);
    cout<<"after push pack vector size is :" <<vec.size() <<endl;
    vec.pop_back();
    for(int val:vec)
    {
        cout<<val;
    }
}
//vector functions ;
//size()
//push_back()
//pop_back()
//front()
//back
//at