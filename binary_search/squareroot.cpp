/*To find the square root of a number using binary search*/
#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number: ";
    int n,r=0;
    cin>>n;
    int low=1,high=n;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(mid*mid<=n)
        {
            r=mid;
            low=mid+1;
        }
        else if(mid*mid>n)
        {
            high=mid-1;
        }
    }
    cout<<"Square root of "<<n<<" is "<<r<<"\n";
}