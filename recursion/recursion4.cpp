/*Given a collection of candidate numbers (candidates) and a target number (target), find all unique combinations in 
candidates where the candidate numbers sum to target.
Each number in candidates may only be used once in the combination.
Note: The solution set must not contain duplicate combinations.*/
#include<bits/stdc++.h>
using namespace std;
void Subsequence(int index,vector<int> &candidates,set<vector<int>> &ans,vector<int> v,int target)
{
    if(index==candidates.size())
    {
        if(target==0)
        {
            sort(v.begin(),v.end());
            ans.insert(v);
        }
        return;
    }
    if(candidates[index]<=target)
    {
        v.push_back(candidates[index]);
        Subsequence(index+1,candidates,ans,v,target-candidates[index]);
        v.pop_back();
    }
    Subsequence(index+1,candidates,ans,v,target);
}
int main()
{
    set<vector<int>> st;
    vector<int> v;
    vector<int> candidates={10,1,2,7,6,1,5};
    int target=8;
    Subsequence(0,candidates,st,v,target);

    vector<vector<int>> ans(st.begin(),st.end());
    cout<<"Subsequence: \n";
    for(auto i:ans)
    {
        for(auto j:i)
        {
            cout<<j<<"\t";
        }
        cout<<"\n";
    }
}