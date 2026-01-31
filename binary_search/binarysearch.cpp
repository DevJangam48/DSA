#include<iostream>
#include<vector>
using namespace std;
int binarysearch(vector<int> &v,int low,int high,int target)
{
    if(low>high)
    {
        return -1;
    }
    int mid=(low+high)/2;
    if(v[mid]==target)
    {
        return mid;
    }
    else if(v[mid]>target)
    {
        return binarysearch(v,low,mid-1,target);
    }
    else
    {
        return binarysearch(v,mid+1,high,target);
    }
}
int main()
{
    vector<int> v={3,4,6,7,9,12,16,17};
    int n=v.size();
    int target=16;
    int m=binarysearch(v,0,n-1,target);
    cout<<target<<" found at index "<<m;
}