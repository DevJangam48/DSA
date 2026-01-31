#include<bits/stdc++.h>
using namespace std;

int Recursion(int idx,int k,vector<int> &array)
{
    if(idx==0)
    {
        return 0;
    }
    int minSteps=INT_MAX;
    for(int j=1;j<=k;j++)
    {
        if(idx-j>=0)
        {
            int jump=Recursion(idx-j,k,array) + abs(array[idx]-array[idx-j]);
            minSteps=min(minSteps,jump);
        }
    }
    return minSteps;
}

int Memoization(int idx,int k,vector<int> &array,vector<int> &dp)
{
    if(idx==0)
    {
        return 0;
    }
    if(dp[idx]!=-1)
    {
        return dp[idx];
    }
    int minSteps=INT_MAX;
    for(int j=1;j<=k;j++)
    {
        if(idx-j>=0)
        {
            int jump=Memoization(idx-j,k,array,dp) + abs(array[idx]-array[idx-j]);
            minSteps=min(minSteps,jump);
        }
    }
    return dp[idx]=minSteps;
}

int Tabulation(int n,int k,vector<int> &array)
{
    vector<int> dp(n,-1);
    dp[0]=0;

    for(int i=1;i<n;i++)
    {
        int minSteps=INT_MAX;
        for(int j=1;j<=k;j++)
        {
            if(i-j>=0)
            {
                int jump=dp[i-j] + abs(array[i]-array[i-j]);
                minSteps=min(minSteps,jump);
            }
        }
        dp[i]=minSteps;
    }
    return dp[n-1];
}

int main()
{
    vector<int> array={30,10,60,10,60,50};
    int n=array.size();
    int k=4;
    cout<<"Minimum cost using recursion: "<<Recursion(n-1,k,array)<<"\n";

    vector<int> dp(n+1,-1);
    cout<<"Minimum cost using memoization: "<<Memoization(n-1,k,array,dp)<<"\n";

    cout<<"Minimum cost using Tabulation: "<<Tabulation(n,k,array)<<"\n";
}