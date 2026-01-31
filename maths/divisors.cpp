#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x;
    cout<<"Enter a number: ";
    cin>>x;

    vector<int> d;
    for(int i=1; i*i <=x; i++)
    {
        if(x%i ==0)
        {
            d.push_back(i);

            if(x/i !=i)
            {
                d.push_back(x/i);
            }
        }
    }
    sort(d.begin(),d.end());
    cout<<"\nFactors of "<<x<<" : ";
    for(int i=0;i<d.size();i++)
    {
        cout<<d[i]<<" ";
    }
    cout<<"\n";
}