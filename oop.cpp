#include<iostream>
using namespace std;
class example
{
    int x;
    int y;
    public:
    void setdata(int p,int q)
    {
        x=p;
        y=q;
    }
    void display()
    {
        cout<<x<<" "<<y<<endl;

    }
};
int main()
{
example e1;
cout<<"this is for e1"<<endl;
e1.setdata(4,5);
e1.display();
example e2;
cout<<"this is for e2";
e2.setdata(6,5);
e2.display();
}