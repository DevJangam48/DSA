#include<bits/stdc++.h>
using namespace std;

int main()
{
    cout<<"Enter the number: ";
    int x,y;
    cin>>x;
    y=x;
    vector<int> ans,ans2;

    for(int i=2;i<=x;i++)
    {
        if(x % i==0)
        {
            ans.push_back(i);
        }
        while(x % i==0)
        {
            x=x/i;
        }
    }
    cout<<"Prime Factors: ";
    for(int it:ans)
    {
        cout<<it<<" ";
    }
    cout<<"\n";

    /*Method 2*/
    for(int i=2;i *i <=y; i++)
    {
        if(y % i==0)
        {
            ans2.push_back(i);
        }
        while(y % i==0)
        {
            y/=i;
        }
    }
    if(y!=1)
    {
        ans2.push_back(y);
    }
    cout<<"Prime Factors: ";
    for(int it:ans2)
    {
        cout<<it<<" ";
    }
    cout<<"\n";
}