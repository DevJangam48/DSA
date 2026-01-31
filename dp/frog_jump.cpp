#include<bits/stdc++.h>
using namespace std;
int Recursion(int idx,vector<int> &array)
{
    if(idx==0)
    {
        return 0;
    }
    int left=INT_MAX,right=INT_MAX;
    left=Recursion(idx-1,array) + abs(array[idx]-array[idx-1]);

    if(idx>1)
    {
        right=Recursion(idx-2,array) + abs(array[idx]-array[idx-2]);
    }
    return min(left,right);
}

int Memoization(int idx,vector<int> &array,vector<int> &dp)
{
    if(idx==0)
    {
        return 0;
    }
    if(dp[idx]!=-1)
    {
        return dp[idx];
    }
    int left=INT_MAX,right=INT_MAX;
    left=Memoization(idx-1,array,dp) + abs(array[idx]-array[idx-1]);

    if(idx>1)
    {
        right=Memoization(idx-2,array,dp) + abs(array[idx]-array[idx-2]);
    }
    return dp[idx] = min(left,right);
}

int Tabulation(int n,vector<int> &array)
{
    vector<int> dp(n,-1);
    dp[0]=0;
    int first=INT_MAX,second=INT_MAX;

    for(int i=1;i<n;i++)
    {
        first=dp[i-1] + abs(array[i]-array[i-1]);
        if(i>1)
        {
            second=dp[i-2] + abs(array[i]-array[i-2]);
        }
        dp[i]=min(first,second);
    }
    return dp[n-1];
}

int Space_Optimization(int n,vector<int> &array)
{
    int prev1=0,prev2=0,curr;
    int first=INT_MAX,second=INT_MAX;

    for(int i=1;i<n;i++)
    {
        first=prev1 + abs(array[i]-array[i-1]);
        if(i>1)
        {
            second=prev2 + abs(array[i]-array[i-2]);
        }
        curr=min(first,second);
        prev2=prev1;
        prev1=curr;
    }
    return prev1;
}

int main()
{
    vector<int> array={30,10,60,10,60,50};
    int n=array.size();
    cout<<"Minimum cost using recursion: "<<Recursion(n-1,array)<<"\n";

    vector<int> dp(n+1,-1);
    cout<<"Minimum cost using memoization: "<<Memoization(n-1,array,dp)<<"\n";

    cout<<"Minimum cost using Tabulation: "<<Tabulation(n,array)<<"\n";

    cout<<"Minimum cost using memoization: "<<Space_Optimization(n,array)<<"\n";
}