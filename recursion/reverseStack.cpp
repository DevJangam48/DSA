#include<bits/stdc++.h>
using namespace std;

void insertBottom(stack<int> &st,int &topElement)
{
    if(st.empty())
    {
        st.push(topElement);
        return;
    }
    int temp=st.top();
    st.pop();
    insertBottom(st,topElement);
    st.push(temp);
}
void reverseStack(stack<int> &st)
{
    if(st.empty())
    {
        return;
    }
    int topElement=st.top();
    st.pop();
    reverseStack(st);
    insertBottom(st,topElement);
}
int main()
{
    stack<int> st;
    st.push(10);
    st.push(14);
    st.push(19);
    st.push(23);
    st.push(25);
    st.push(30);

    reverseStack(st);
    cout<<"Reversed stack:\t";
    while(!st.empty())
    {
        cout<<st.top()<<"\t";
        st.pop();
    }
    cout<<"\n";
}