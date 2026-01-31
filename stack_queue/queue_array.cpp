/*Array implementation of queue*/
#include<bits/stdc++.h>
using namespace std;
class Queue
{
    int array[5];
    int size=5;
    int start;
    int end;
    int currentSize;

    public:
    Queue()
    {
        start=-1;
        end=-1;
        currentSize=0;
    }
    void push(int x)
    {
        if(currentSize==size)
        {
            cout<<"Queue overflowed\n";
        }
        else if(currentSize==0)
        {
            start=0;
            end=0;
        }
        else
        {
            end=(end+1)%size;
        }
        array[end]=x;
        currentSize++;
    }
    int pop()
    {
        if(currentSize==0)
        {
            cout<<"Queue underflowed\n";
            return -1;
        }
        int x=array[start];
        if(currentSize==1)
        {
            start=-1;
            end=-1;
        }
        else
        {
            start=(start+1)%size;
        }
        currentSize--;
        return x;
    }
    int topElement()
    {
        if(start==-1)
        {
            cout<<"Queue underflowed\n";
            return -1;
        }
        else
        {
            return array[start];
        }
    }
    int Queuesize()
    {
        return currentSize;
    }
};
int main()
{
    Queue q;
    q.push(10);
    cout<<"Top element in queue after inserting 10: "<<q.topElement()<<"\n";
    q.push(20);
    cout<<"Top element in queue after inserting 20: "<<q.topElement()<<"\n";
    cout<<"Size of the queue: "<<q.Queuesize()<<"\n";
    q.pop();
    cout<<"Top element in queue after deletion: "<<q.topElement()<<"\n";
}