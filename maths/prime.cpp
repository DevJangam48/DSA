#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x;
    cout<<"Enter a number: ";
    cin>>x;

    int count=0;
    for(int i=1; i*i <=x; i++)
    {
        if(x%i==0)
        {
            count++;
            if(x/i !=i)
            {
                count++;
            }
        }
        if(count>2)
        {
            break;
        }
    }
    if(count==2)
    {
        cout<<x<<" is a Prime Number\n";
    }
    else
    {
        cout<<x<<" is not a Prime Number\n";
    }
}