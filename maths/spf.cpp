/*Smallest prime factors of a number*/
#include<bits/stdc++.h>
using namespace std;

vector<int> SPF(int n)
{
    vector<int> Prime(n+1,0);
    for(int i=2;i<=n;i++)
    {
        Prime[i]=i;
    }
    for(int i=2;i*i <=n;i++)
    {
        if(Prime[i]==i)
        {
            for(int j=i*i; j<=n; j+=i)
            {
                if(Prime[j]==j)
                {
                    Prime[j]=i;
                }
            }
        }
    }
    return Prime;
}

int main()
{
    cout<<"Enter a number: ";
    int x;
    cin>>x;

    vector<int> s=SPF(x);

    cout<<"Smallest Prime factors of "<<x<<" : ";
    while(x!=1)
    {
        cout<<s[x]<<" ";
        x=x/s[x];
    }
    cout<<"\n";
}