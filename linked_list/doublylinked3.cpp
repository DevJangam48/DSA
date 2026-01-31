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
Node *Insert_before_Head(Node *head,int d)
{
    Node *newHead=new Node(d,head,nullptr);
    head->back=newHead;
    return newHead;
}
Node *Insert_before_Tail(Node *head,int d)
{
    Node *tail=head;
    while(tail->next!=nullptr)
    {
        tail=tail->next;
    }
    Node *prev=tail->back;
    Node *newNode=new Node(d,tail,prev);
    prev->next=newNode;
    tail->back=newNode;
    return head;
}
Node *Insert_before_kth_node(Node *head,int d,int k)
{
    int count=0;
    Node *temp=head;
    if(k==1)
    {
        Node *newHead=new Node(d,head,nullptr);
        head->back=newHead;
        return newHead;
    }
    while(temp!=nullptr)
    {
        count++;
        if(count==k)
        {
            break;
        }
        temp=temp->next;
    }
    Node *prev=temp->back;
    Node *newNode=new Node(d,temp,prev);
    prev->next=newNode;
    temp->back=newNode;
    return head;
}
int main()
{
    vector<int> v={5,10,15,20,25};
    Node *head=Convert(v);
    Node *temp=head;
    cout<<"Original doubly linked list: ";
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";

    head=Insert_before_Head(head,50);
    temp=head;
    cout<<"Doubly linked list after inserting before head: ";
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";

    head=Insert_before_Tail(head,70);
    temp=head;
    cout<<"Doubly linked list after inserting before tail: ";
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";

    int k=3;
    head=Insert_before_kth_node(head,65,k);
    temp=head;
    cout<<"Doubly linked list after inserting before "<<k<<"th node: ";
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";
}