/*Implementation of stack using queue*/
#include<iostream>
#include<queue>
using namespace std;
class Stack
{
    queue<int> q;
    public:
    void push(int x)
    {
        int s=q.size();
        q.push(x);
        for(int i=0;i<s;i++)
        {
            q.push(q.front());
            q.pop();
        }
    }
    void pop()
    {
        q.pop();
    }
    int top()
    {
        return q.front();
    }
    int size()
    {
        return q.size();
    }
};
int main()
{
    Stack s;
    s.push(10);
    cout<<"Top element: "<<s.top()<<" size: "<<s.size()<<"\n";
    s.push(20);
    cout<<"Top element: "<<s.top()<<" size: "<<s.size()<<"\n";
    s.pop();
    cout<<"Top element: "<<s.top()<<" size: "<<s.size()<<"\n";
}