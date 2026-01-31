/*Implemenation of stack using linked list*/
#include<iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node *next;

    public:
    Node(int data1,Node *next1)
    {
        data=data1;
        next=next1;
    }
};
class Stack
{
    Node *top;
    int size;

    public:
    Stack()
    {
        top=nullptr;
        size=0;
    }
    void push(int x)
    {
        Node *temp=new Node(x,top);
        top=temp;
        size++;
    }
    void pop()
    {
        Node *temp=top;
        if(top==nullptr)
        {
            cout<<"Stack underflowed\n";
        }
        else
        {
            top=top->next;
            delete(temp);
            size--;
        }
    }
    int stackSize()
    {
        return size;
    }
    int topElement()
    {
        return top->data;
    }
};
int main()
{
    Stack s;
    s.push(4);
    cout<<"Top element after inserting 4: "<<s.topElement()<<" Size of stack: "<<s.stackSize()<<"\n";
    
    s.push(8);
    cout<<"Top element after inserting 8: "<<s.topElement()<<" Size of stack: "<<s.stackSize()<<"\n";
    
    s.pop();
    cout<<"Size of stack after deletion: "<<s.stackSize()<<"\n";
    
    s.pop();
    cout<<"Size of stack after deletion: "<<s.stackSize()<<"\n";
    
    s.pop();
}