/*Count the number of prime numbers in a given range L to R*/
#include<bits/stdc++.h>
using namespace std;

vector<int> Function(int n)
{
    vector<int> Prime(n+1,1);
    Prime[0]=0,Prime[1]=0;

    for(int i=2;i*i <=n;i++)
    {
        if(Prime[i]==1)
        {
            for(int j=i*i;j<=n;j+=i)
            {
                Prime[j]=0;
            }
        }
    }
    return Prime;
}

int main()
{
    int n,m;
    cout<<"Enter the range of numbers: ";
    cin>>n>>m;

    vector<int> Prime=Function(m);
    int count=0;

    vector<int> prefix(m+1,0);
    for(int i=2;i<Prime.size();i++)
    {
        count=count + Prime[i];
        prefix[i]=count;
    }

    cout<<"No. of Prime numbers between "<<n<<" and "<<m<<" : "<<prefix[m]-prefix[n-1]<<"\n";
    cout<<"Prime No. are: ";

    for(int i=n;i<=m;i++)
    {
        if(Prime[i]==1)
        {
            cout<<i<<" ";
        }
    }
    cout<<"\n";
}