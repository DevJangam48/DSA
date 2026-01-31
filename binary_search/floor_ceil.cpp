/*To find the floor and ceil value of a given target in an array*/
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> v={10,20,30,40,50};
    int t=25,low=0,high=v.size()-1,mid,f,c;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(v[mid]<=t)
        {
            f=v[mid];
            low=mid+1;
        }
        else
        {
            high=mid-1;
        }
    }
    low=0,high=v.size()-1;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(v[mid]>=t)
        {
            c=v[mid];
            high=mid-1;
        }
        else
        {
            low=mid+1;
        }
    }
    cout<<"Floor and Ceil of the of "<<t<<" are "<<f<<"\t"<<c<<"\n";
}