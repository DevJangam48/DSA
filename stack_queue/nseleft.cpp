/*To return nearest smaller element on the left side of each element*/
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int main()
{
    vector<int> v={5,7,9,6,7,4,5,1,3,7};
    stack<int> st;
    vector<int> ans;
    for(int i=0;i<v.size();i++)
    {
        while(!st.empty() && st.top()>=v[i])
        {
            st.pop();
        }
        ans.push_back(st.empty()?-1:st.top());
        st.push(v[i]);
    }
    cout<<"Nearest smaller element on left side: ";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}