#include<bits/stdc++.h>
using namespace std;

int Recursion(int day,int last,vector<vector<int>> &grid)
{
    if(day==0)
    {
        int m=0;
        for(int i=0;i<3;i++)
        {
            if(i!=last)
            {
                m=max(m,grid[0][i]);
            }
        }
        return m;
    }
    int maxi=0,points=0;
    for(int i=0;i<3;i++)
    {

        if(i!=last)
        {
            points=grid[day][i] + Recursion(day-1,i,grid);
        }
        maxi=max(maxi,points);
    }
    return maxi;
}

int Memoization(int day,int last,vector<vector<int>> &dp,vector<vector<int>> &grid)
{
    if(day==0)
    {
        int m=0;
        for(int i=0;i<3;i++)
        {
            if(i!=last)
            {
                m=max(m,grid[0][i]);
            }
        }
        return m;
    }
    if(dp[day][last]!=-1)
    {
        return dp[day][last];
    }
    int maxi=0,points=0;
    for(int i=0;i<3;i++)
    {
        if(i!=last)
        {
            points=grid[day][i] + Memoization(day-1,i,dp,grid);
        }
        maxi=max(maxi,points);
    }
    return dp[day][last]=maxi;
}

int main()
{
    vector<vector<int>> matrix={
        {2,1,3},
        {3,4,6},
        {10,1,6},
        {8,3,7}
    };
    int n=matrix.size();

    cout<<"Maximum points the ninja can get (Recursion): "<<Recursion(n-1,3,matrix)<<"\n";

    vector<vector<int>> dp(n,vector<int>(4,-1));
    cout<<"Maximum points the ninjs can get (Memoization): "<<Memoization(n-1,3,dp,matrix)<<"\n";
}