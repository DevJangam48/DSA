#include<bits/stdc++.h>
using namespace std;
int Fibonacci(int n,vector<int> &dp)
{
    if(n<=1)
    {
        return n;
    }
    if(dp[n]!=-1)
    {
        return dp[n];
    }
    return dp[n]=Fibonacci(n-1,dp) + Fibonacci(n-2,dp);
}
int main()
{
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;

    vector<int> dp(n+1,-1);
    cout<<"The "<<n<<"th fibonacci no. is: "<<Fibonacci(n,dp)<<"\n";
}