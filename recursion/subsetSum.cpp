/*Return the sums of all the subsets in an array*/
#include<bits/stdc++.h>
using namespace std;
void Subsequence(int index,int sum,vector<int> &arr,vector<int> &ans)
{
    if(index==arr.size())
    {
        ans.push_back(sum);
        return;
    }
    Subsequence(index+1,sum+arr[index],arr,ans);
    
    Subsequence(index+1,sum,arr,ans);
}
int main()
{
    vector<int> arr={3,1,2};
    vector<int> v,ans;
    Subsequence(0,0,arr,ans);
    cout<<"Sums of all the subsets: ";
    sort(ans.begin(),ans.end());
    for(auto i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}