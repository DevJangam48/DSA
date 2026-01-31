/*Deleting the head,tail and kth node of a doubly linked list*/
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
    Node *ptr=head;
    for(int i=1;i<v.size();i++)
    {
        Node *temp=new Node(v[i],nullptr,ptr);
        ptr->next=temp;
        ptr=temp;
    }
    return head;
}
Node *DeleteHead(Node *head)
{
    Node *prev=head;
    head=head->next;
    head->back=nullptr;
    prev->next=nullptr;
    free(prev);
    return head;
}
Node *DeleteTail(Node *head)
{
    Node *tail=head;
    while(tail->next!=nullptr)
    {
        tail=tail->next;
    }
    Node *prev=tail->back;
    tail->back=nullptr;
    prev->next=nullptr;
    free(tail);
    return head;
}
Node *Delete_kth_node(Node *head,int k)
{
    int count=0;
    Node *temp=head;
    while(temp!=nullptr)
    {
        count++;
        if(count==k)
        {
            break;
        }
        temp=temp->next;
    }
    Node *prev=temp->back,*front=temp->next;
    if(prev==nullptr && front==nullptr)   /*Linked List contain only one node*/
    {
        free(temp);
        return nullptr;
    }
    else if(prev==nullptr)
    {
        Node *ptr=head;
        head=head->next;
        head->back=nullptr;
        ptr->next=nullptr;
        free(ptr);
        return head;
    }
    else if(front==nullptr)
    {
        Node *ptr=temp->back;
        temp->back=nullptr;
        ptr->next=nullptr;
        free(temp);
        return head;
    }
    prev->next=front;
    front->back=prev;
    temp->back=nullptr;
    temp->next=nullptr;
    return head;
}
int main()
{
    vector<int> v={10,20,30,40,50,60,70,80,90,100};
    Node *head=Convert(v);
    cout<<"Original doubly linked list: ";
    Node *temp=head;
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";

    head=DeleteHead(head);
    cout<<"Doubly linked list after deleting head: ";
    temp=head;
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";

    head=DeleteHead(head);
    cout<<"Doubly linked list after deleting tail: ";
    temp=head;
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";

    int k=5;
    head=Delete_kth_node(head,k);
    cout<<"Doubly linked list after deleting "<<k<<"th node is: ";
    temp=head;
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";
}