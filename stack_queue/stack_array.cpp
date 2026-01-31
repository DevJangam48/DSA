/*Implementing stack using array*/
#include<iostream>
using namespace std;
class Stack
{
    int top;
    int array[10];

    public:
    Stack()
    {
        top=-1;
    }
    void push(int x)
    {
        if(top>=9)
        {
            cout<<"Stack overflowed\n";
        }
        else
        {
            top=top+1;
            array[top]=x;
        }
    }
    int pop()
    {
        if(top==-1)
        {
            cout<<"Stack underflowed\n";
            return -1;
        }
        else
        {
            int x=array[top];
            top=top-1;
            return x;
        }
    }
    int topElement()
    {
        if(top==-1)
        {
            cout<<"Stack underflowed\n";
            return -1;
        }
        return array[top];
    }
    int size()
    {
        return top+1;
    }
};
int main()
{
    Stack s;
    s.push(10);
    cout<<"Top element in stack after inserting 10: "<<s.topElement()<<"\n";
    s.push(20);
    cout<<"Top element in stack after inserting 20: "<<s.topElement()<<"\n";
    cout<<"Size of the array: "<<s.size()<<"\n";
    s.pop();
    cout<<"Top element in stack after deletion: "<<s.topElement()<<"\n";
}