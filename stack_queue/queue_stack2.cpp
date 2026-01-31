/*Implementing queue using stack with approach 2*/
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
        s1.push(x);
    }
    void pop()
    {
        if(!s2.empty())
        {
            s2.pop();
        }
        else
        {
            while(s1.size()!=0)
            {
                s2.push(s1.top());
                s1.pop();
            }
            s2.pop();
        }
    }
    int topElement()
    {
        if(!s2.empty())
        {
            return s2.top();
        }
        else
        {
            while(s1.size()!=0)
            {
                s2.push(s1.top());
                s1.pop();
            }
            return s2.top();
        }
    }
    int QueueSize()
    {
        return s1.size()+s2.size();
    }
};
int main()
{
    Queue q;
    q.push(10);
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.push(20);
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.pop();
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.pop();
    cout<<"Size: "<<q.QueueSize()<<"\n";
}