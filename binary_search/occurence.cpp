/*To find the first and last occurence of a given element in an array*/
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> nums={2,4,6,8,8,8,11,13};
    int f=-1,l=-1,t=8;
    int low=0,high=nums.size()-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(nums[mid]==t)
        {
            f=mid;
            high=mid-1;
        }
        else if(nums[mid]>t)
        {
            high=mid-1;
        }
        else
        {
            low=mid+1;
        }
    }
    low=0,high=nums.size()-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(nums[mid]==t)
        {
            l=mid;
            low=mid+1;
        }
        else if(nums[mid]>t)
        {
            high=mid-1;
        }
        else
        {
            low=mid+1;
        }
    }
    cout<<"The first and last occurence of "<<t<<" is at index "<<f<<" and "<<l<<"\n";
}