/*To return the nearest smaller element from the right side of every element in an array*/
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int main()
{
    vector<int> v={5,7,9,6,7,4,5,1,3,7};
    vector<int> ans(v.size());
    stack<int> st;
    for(int i=v.size()-1;i>=0;i--)
    {
        while(!st.empty() && st.top()>=v[i])
        {
            st.pop();
        }
        ans[i]=st.empty()?-1:st.top();
        st.push(v[i]);
    }
    cout<<"Nearest smaller element from the right: ";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}