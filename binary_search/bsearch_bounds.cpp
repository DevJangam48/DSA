/*To find the lower bound of a target element in an array using binary search*/
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> v={1,2,3,3,5,8,8,10,10,11};
    int t=2,low=0,high=v.size()-1,mid,ans1=high+1,ans2=high+1;;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(v[mid]>=t)
        {
            ans1=mid;
            high=mid-1;
        }
        else
        {
            low=mid+1;
        }
    }

    low=0,high=v.size()-1;
    cout<<"Lower bound of target: "<<ans1<<"\n";
    while(low<=high)
    {
        mid=(low+high)/2;
        if(v[mid]>t)
        {
            ans2=mid;
            high=mid-1;
        }
        else
        {
            low=mid+1;
        }
    }
    cout<<"Upper bound of target: "<<ans2<<"\n";
}