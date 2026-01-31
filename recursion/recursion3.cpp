/*Given an array of distinct integers candidates and a target integer target, return a list of all unique 
combinations of candidates where the chosen numbers sum to target. You may return the combinations in any order.*/
#include<iostream>
#include<vector>
using namespace std;
void Subsequence(int index,int arr[],vector<int> &v,vector<vector<int>> &ans,int target,int n)
{
    if(index==n)
    {
        if(target==0)
        {
            ans.push_back(v);
        }
        return;
    }
    if(arr[index]<=target)
    {
        v.push_back(arr[index]);
        Subsequence(index,arr,v,ans,target-arr[index],n);
        v.pop_back();
    }
    Subsequence(index+1,arr,v,ans,target,n);
}
int main()
{
    int arr[]={2,3,6,7};
    int target=7,n=4;
    vector<int> v;
    vector<vector<int>> ans;
    Subsequence(0,arr,v,ans,target,n);

    cout<<"Subsequences with target "<<target<<" :\n";
    for(auto i:ans)
    {
        for(auto j:i)
        {
            cout<<j<<"\t";
        }
        cout<<"\n";
    }
}