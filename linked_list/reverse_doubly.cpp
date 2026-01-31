/*Reverse a given doubly linked list*/
#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node *back;

    public:
    Node(int data1, Node *next1, Node *back1)
    {
        data=data1;
        next=next1;
        back=back1;
    }

    public:
    Node(int data1)
    {
        data=data1;
        next=nullptr;
        back=nullptr;
    }
};
Node *Convert(vector<int> &v)
{
    Node *head=new Node(v[0]);
    Node *prev=head;
    for(int i=1;i<v.size();i++)
    {
        Node *temp=new Node(v[i],nullptr,prev);
        prev->next=temp;
        prev=temp;
    }
    return head;
}
Node *Reverse_doubly_linkedlist(Node *head)
{
    Node *last=nullptr,*current=head;
    while(current!=nullptr)
    {
        last=current->back;
        current->back=current->next;
        current->next=last;
        current=current->back;
    }
    last=last->back;
    return last;
}
int main()
{
    vector<int> v={5,10,15,20,25,30};
    Node *head=Convert(v);
    cout<<"Original doubly linked list: ";
    Node *temp=head;
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";

    head=Reverse_doubly_linkedlist(head);
    temp=head;
    cout<<"Doubly linked list after reversal: ";
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";
}