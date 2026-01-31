#include<bits/stdc++.h>
using namespace std;

int Solve(int i,int j1,int j2,vector<vector<vector<int>>> &dp,vector<vector<int>> &grid,int &n,int &m)
{
    if(j1<0 || j1>=m || j2<0 || j2>=m)
    {
        return -1000;
    }
    if(i==n-1)
    {
        if(j1==j2)
        {
            return grid[i][j1];
        }
        else
        {
            return grid[i][j1] + grid[i][j2];
        }
    }
    if(dp[i][j1][j2]!=-1)
    {
        return dp[i][j1][j2];
    }
    int ans=INT_MIN;
    for(int x=0;x<3;x++)
    {
        for(int y=0;y<3;y++)
        {
            int temp;
            if(j1==j2)
            {
                temp=grid[i][j1] + Solve(i+1,j1+x,j2+y,dp,grid,n,m);
            }
            else
            {
                temp=grid[i][j1] + grid[i][j2] + Solve(i+1,j1+x,j2+y,dp,grid,n,m);
            }
            ans=max(ans,temp);
        }
    }
    return dp[i][j1][j2]=ans;
}

int main()
{
    vector<vector<int>> grid={
        {2,3,1,2},
        {3,4,2,2},
        {5,6,3,5}
    };
    int n=grid.size(), m=grid[0].size();
    vector<vector<vector<int>>> dp(n,vector<vector<int>>(m,vector<int>(m,-1)));
    cout<<"Maximum cherries collected by Alice & Bob: "<<Solve(0,0,m-1,dp,grid,n,m)<<"\n";
}