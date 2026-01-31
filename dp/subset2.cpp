/*count no. of subsets with sum equal to target*/
#include<bits/stdc++.h>
using namespace std;
int Recursion(int idx,int t,vector<vector<int>> &dp,vector<int> &nums)
{
    if(t==0)
    {
        return 1;
    }
    if(idx==0)
    {
        if(t==nums[0])
        {
            return 1;
        }
        return 0;
    }
    if(dp[idx][t]!=-1)
    {
        return dp[idx][t];
    }
    int notpick=Recursion(idx-1,t,dp,nums);
    int pick=0;
    if(t>=nums[idx])
    {
        pick=Recursion(idx-1,t-nums[idx],dp,nums);
    }
    return dp[idx][t]=pick+notpick;
}
int main()
{
    vector<int> nums={1,2,2,3};
    int n=nums.size();
    int target=3;
    vector<vector<int>> dp(n,vector<int>(target+1,-1));
    cout<<"No. of subsets with sum equal to target: "<<Recursion(n-1,target,dp,nums)<<"\n";
}