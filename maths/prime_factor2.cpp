/*Print all the prime factors before N*/
#include<bits/stdc++.h>
using namespace std;

vector<int> Function(int x)
{
    vector<int> Prime(x+1,1);

    for(int i=2; i*i<=x; i++)
    {
        if(Prime[i])
        {
            for(int j=i*i;j<=x;j+=i)
            {
                Prime[j]=0;
            }
        }
    }
    return Prime;
}
int main()
{
    int x;
    cout<<"Enter the number: ";
    cin>>x;

    vector<int> Prime=Function(x);

    cout<<"Prime numbers before "<<x<<" : ";
    for(int i=2;i<x;i++)
    {
        if(Prime[i])
        {
            cout<<i<<" ";
        }
    }
    cout<<"\n";
}