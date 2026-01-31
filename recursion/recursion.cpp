/*Print all subsequence in a given array*/
#include<iostream>
#include<vector>
using namespace std;
void Subsequence(int index,int arr[],vector<int> &v,vector<vector<int>> &ans,int n)
{
    if(index==n)
    {
        ans.push_back(v);
        return;
    }
    v.push_back(arr[index]);
    Subsequence(index+1,arr,v,ans,n);
    v.pop_back();
    Subsequence(index+1,arr,v,ans,n);
}
int main()
{
    int arr[]={3,1,2};
    vector<int> v;
    vector<vector<int>> ans;
    Subsequence(0,arr,v,ans,3);
    cout<<"Subsequences are: \n";
    for(auto i:ans)
    {
        for(auto j:i)
        {
            cout<<j<<"\t";
        }
        cout<<"\n";
    }
}