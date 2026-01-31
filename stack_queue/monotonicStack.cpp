/* To return the next greater element of all the elements in an array*/
#include<bits/stdc++.h>
using namespace std;
vector<int> NextGreaterElement(vector<int> &arr)
{
    vector<int> ans;
    stack<int> st;

    for(int i=arr.size()-1;i>=0;i--)
    {
        while(!st.empty() && st.top()<=arr[i])
        {
            st.pop();
        }
        if(st.empty())
        {
            ans.push_back(-1);
        }
        else
        {
            ans.push_back(st.top());
        }
        st.push(arr[i]);
    }
    reverse(ans.begin(),ans.end());
    return ans;
}
int main()
{
    vector<int> arr={4,12,5,3,1,2,5,3,1,2,4,6};
    vector<int> ans=NextGreaterElement(arr);
    cout<<"Next Greater element array: ";
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }
    cout<<"\n";
}