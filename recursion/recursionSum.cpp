/*Finding subsequences with sum k in an array*/
#include<iostream>
#include<vector>
using namespace std;
void Subsequence(int index,int arr[],vector<int> &v,vector<vector<int>> &ans,int k,int s,int n)
{
    if(index==n)
    {
        if(s==k)
        {
            ans.push_back(v);
        }
        return;
    }
    v.push_back(arr[index]);
    s+=arr[index];
    Subsequence(index+1,arr,v,ans,k,s,n);
    v.pop_back();
    s-=arr[index];
    Subsequence(index+1,arr,v,ans,k,s,n);
}
int main()
{
    int arr[]={1,2,1};
    int sum=2,n=3;
    vector<int> v;
    vector<vector<int>> ans;
    Subsequence(0,arr,v,ans,sum,0,n);

    cout<<"Subsequences with sum "<<sum<<" :\n";
    for(auto i:ans)
    {
        for(auto j:i)
        {
            cout<<j<<"\t";
        }
        cout<<"\n";
    }
}