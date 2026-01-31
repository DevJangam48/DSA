/*To find the nth root of a given number*/
#include<iostream>
using namespace std;
int Function(int mid,int n)
{
    int m=1;
    for(int i=0;i<n;i++)
    {
        m=mid*m;
    }
    return m;
}
int main()
{
    int num,n;
    cout<<"Enter the number and the value of n\n";
    cin>>num>>n;
    int low=1,high=num,mid,ans=-1;
    while(low<=high)
    {
        mid=(low+high)/2;
        int midpower=Function(mid,n);
        if(midpower==num)
        {
            ans=mid;
            break;
        }
        else if(midpower>num)
        {
            high=mid-1;
        }
        else 
        {
            low=mid+1;
        }
    }
    cout<<n<<"th square root of "<<num<<" is "<<ans<<"\n";
}