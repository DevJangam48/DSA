/*Subset sum equals to target. To check if there exists any subset with a sum equal to target*/
#include<bits/stdc++.h>
using namespace std;

bool Tabulation(vector<int> &nums,int &k,int &n)
{
    vector<vector<bool>> dp(n,vector<bool>(k,false));
    for(int i=0;i<n;i++)
    {
        dp[i][0]=true;
    }
    dp[0][nums[0]]=true;
    for(int i=1;i<n;i++)
    {
        for(int j=1;j<=k;j++)
        {
            bool nottake=dp[i-1][j];
            bool take=false;
            if(j>=nums[i])
            {
                take=dp[i-1][j-nums[i]];
            }
            dp[i][j]=(take || nottake);
        }
    }
    return dp[n-1][k];
}

bool Solve(int idx,int k,vector<vector<int>> &dp,vector<int> &nums)
{
    if(k==0)
    {
        return true;
    }
    if(idx==0)
    {
        if(nums[0]==k)
        {
            return true;
        }
        return false;
    }
    if(dp[idx][k]!=-1)
    {
        return dp[idx][k];
    }
    bool nottake=Solve(idx-1,k,dp,nums);
    bool take=false;
    if(k>=nums[idx])
    {
        take=Solve(idx-1,k-nums[idx],dp,nums);
    }
    return dp[idx][k]=(take || nottake);
}

int main()
{
    vector<int> nums={1,2,3,4};
    int k=10,n=nums.size();
    vector<vector<int>> dp(1001,vector<int>(1001,-1));
    cout<<"Answer: "<<Solve(n-1,k,dp,nums)<<"\n";

    cout<<"Answer: "<<Tabulation(nums,k,n)<<"\n";
}