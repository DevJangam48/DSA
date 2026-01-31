/*Longest Common substring*/
#include<bits/stdc++.h>
using namespace std;
int Solve(int idx1, int idx2, vector<vector<vector<int>>> &dp, string &s1, string &s2, int count)
{
    if(idx1<0 || idx2<0)
    {
        return count;
    }
    if(dp[idx1][idx2][count]!=-1)
    {
        return dp[idx1][idx2][count];
    }
    int temp=count;
    if(s1[idx1]==s2[idx2])
    {
        temp=Solve(idx1-1,idx2-1,dp,s1,s2,count+1);
    }
    temp=max({temp,Solve(idx1-1,idx2,dp,s1,s2,0),Solve(idx1,idx2-1,dp,s1,s2,0)});
    return dp[idx1][idx2][count]=temp;
}
int main()
{
    string s1="adebc";
    string s2="dcadb";

    int n=s1.size(),m=s2.size();
    vector<vector<vector<int>>> dp(n,vector<vector<int>> (m,vector<int> (min(n,m),-1)));
    cout<<"Length of longest common substring: "<<Solve(n-1,m-1,dp,s1,s2,0)<<"\n";
}