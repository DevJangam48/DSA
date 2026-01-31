/*To print the longest common subsequence*/
#include<bits/stdc++.h>
using namespace std;

string Solve(string &s1, string &s2, vector<vector<string>> &dp, int idx1,int idx2)
{
    if(idx1<0 || idx2<0)
    {
        return "";
    }
    if(s1[idx1]==s2[idx2])
    {
        return Solve(s1,s2,dp,idx1-1,idx2-1) + s1[idx1];
    }
    if(!dp[idx1][idx2].empty())
    {
        return dp[idx1][idx2];
    }
    string t1=Solve(s1,s2,dp,idx1-1,idx2);
    string t2=Solve(s1,s2,dp,idx1,idx2-1);

    return dp[idx1][idx2]=(t1.size()>t2.size())? t1:t2;
}

int main()
{
    string s1="adebc";
    string s2="dcadb";
    int n=s1.size(),m=s2.size();
    vector<vector<string>> dp(n,vector<string>(m,""));
    cout<<"Longest common subsequence: "<<Solve(s1,s2,dp,n-1,m-1)<<"\n";
}