#include<bits/stdc++.h>
using namespace std;

int Solve(int idx,int N,vector<vector<int>> &dp,vector<int> &arr)
{
    if(idx==0)
    {
        return N*arr[0];
    }
    if(dp[idx][N]!=-1)
    {
        return dp[idx][N];
    }
    int nottake=Solve(idx-1,N,dp,arr);
    int take=INT_MIN;
    int rodlength=idx+1;
    if(N>=rodlength)
    {
        take=arr[idx]+Solve(idx,N-rodlength,dp,arr);
    }
    return dp[idx][N]=max(take,nottake);
}

int Solve2(int n,vector<int> &arr)
{
    vector<vector<int>> dp(n,vector<int>(n+1,0));
    for(int i=0;i<=n;i++)
    {
        dp[0][i]=i*arr[0];
    }
    for(int i=1;i<n;i++)
    {
        for(int j=0;j<=n;j++)
        {
            int nottake=dp[i-1][j];
            int take=INT_MIN;
            int rodlength=i+1;
            if(rodlength<=j)
            {
                take=arr[i]+dp[i][j-rodlength];
            }
            dp[i][j]=max(nottake,take);
        }
    }
    return dp[n-1][n];
}

int main()
{
    int n=5;
    vector<int> arr={2,5,7,8,10};
    vector<vector<int>> dp(n,vector<int>(n+1,-1));
    cout<<"Maximum total price: "<<Solve(n-1,n,dp,arr)<<"\n";
    cout<<"By Tabulation: "<<Solve2(n,arr)<<"\n";
}