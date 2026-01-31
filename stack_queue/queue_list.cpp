/*Implementing queue using linked list*/
#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;

    public:
    Node(int data1)
    {
        data=data1;
        next=nullptr;
    }
};
class Queue{
    Node *start,*end;
    int size;
    
    public:
    Queue()
    {
        start=nullptr;
        end=nullptr;
        size=0;
    }
    void push(int x)
    {
        Node *temp=new Node(x);
        if(start==nullptr)
        {
            start=temp;
            end=temp;
        }
        else
        {
            end->next=temp;
            end=end->next;
        }
        size++;
    }
    void pop()
    {
        Node *temp=start;
        if(start==nullptr)
        {
            cout<<"Queue underflowed\n";
        }
        else
        {
            start=start->next;
            delete(temp);
            size--;
        }
    }
    int topElement()
    {
        if(start==nullptr)
        {
            cout<<"Queue underflowed\n";
            return -1;
        }
        return start->data;
    }
    int QueueSize()
    {
        return size;
    }
};
int main()
{
    Queue q;
    q.push(45);
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.push(56);
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.pop();
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.pop();
    cout<<"Top element: "<<q.topElement()<<" Size: "<<q.QueueSize()<<"\n";
    q.pop();
}