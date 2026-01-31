/*Implementation of queue using stack by approach 1*/
#include<iostream>
#include<stack>
using namespace std;
class Queue
{
    public:
    stack<int> s1,s2;

    public:
    void push(int x)
    {
        while(s1.size()!=0)
        {
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(x);
        while(s2.size()!=0)
        {
            s1.push(s2.top());
            s2.pop();
        }
    }
    void pop()
    {
        s1.pop();
    }
    int topElement()
    {
        return s1.top();
    }
    int QueueSize()
    {
        return s1.size();
    }
};
int main()
{
    Queue q;
    q.push(2);
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.push(4);
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.push(8);
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.pop();
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.pop();
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.pop();
    cout<<"Size: "<<q.QueueSize()<<"\n";

}