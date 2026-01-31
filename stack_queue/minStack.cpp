/*Implementation of minimum stack*/
#include<iostream>
#include<stack>
using namespace std;
class Stack
{
    public:
    stack<int> st;
    int mini=10000;

    public:
    void push(int x)
    {
        if(st.empty())
        {
            st.push(x);
            mini=x;
        }
        else
        {
            if(x>mini)
            {
                st.push(x);
            }
            else
            {
                st.push(2*x -mini);
                mini=x;
            }
        }
    }
    void pop()
    {
        if(st.empty())
        {
            cout<<"Stack underflowed\n";
        }
        else
        {
            int x=st.top();
            st.pop();
            if(x<mini)
            {
                mini=2*mini-x;
            }
        }
    }
    int topElement()
    {
        if(st.empty())
        {
            return 0;
        }
        int x=st.top();
        if(mini<x)
        {
            return x;
        }
        return mini;
    }
    int getMin()
    {
        return mini;
    }
    int StackSize()
    {
        return st.size();
    }
};
int main()
{
    Stack s;
    s.push(50);
    cout<<"Top element: "<<s.topElement()<<" Size: "<<s.StackSize()<<" Current minimum element: "<<s.getMin()<<"\n";
    s.push(100);
    cout<<"Top element: "<<s.topElement()<<" Size: "<<s.StackSize()<<" Current minimum element: "<<s.getMin()<<"\n";
    s.push(25);
    cout<<"Top element: "<<s.topElement()<<" Size: "<<s.StackSize()<<" Current minimum element: "<<s.getMin()<<"\n";
    s.push(10);
    cout<<"Top element: "<<s.topElement()<<" Size: "<<s.StackSize()<<" Current minimum element: "<<s.getMin()<<"\n";
    s.pop();
    cout<<"Top element: "<<s.topElement()<<" Size: "<<s.StackSize()<<" Current minimum element: "<<s.getMin()<<"\n";
    s.pop();
    cout<<"Top element: "<<s.topElement()<<" Size: "<<s.StackSize()<<" Current minimum element: "<<s.getMin()<<"\n";
}