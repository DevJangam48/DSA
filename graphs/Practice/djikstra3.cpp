/*To find the minimum number of multiplications to reach the end from the start*/
#include<bits/stdc++.h>
using namespace std;
int Min_multiplication(int start,int end,vector<int> &arr)
{
    queue<pair<int,int>> q;
    vector<int> dist(1e5,INT_MAX);
    int mod=1e5;
    int ans=-1;
    q.push({0,start});
    dist[start]=0;
    while(!q.empty())
    {
        int step=q.front().first;
        int node=q.front().second;
        q.pop();
        for(auto it:arr)
        {
            int num=(it*node)%mod;
            if(step+1 < dist[num])
            {
                dist[num]=step+1;
                if(num==end)
                {
                    return step+1;
                }
                q.push({dist[num],num});
            }
        }
    }
    return ans;
}
int main()
{
    int start,end,n;
    cout<<"Enter the start and the end node: ";
    cin>>start>>end;

    cout<<"Enter the array size: ";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter the array elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int ans=Min_multiplication(start,end,arr);
    cout<<"Minimum multiplications required to reach end: "<<ans<<"\n";
}