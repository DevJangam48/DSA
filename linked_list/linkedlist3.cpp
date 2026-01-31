/*Inserting element into linked list*/
#include<iostream>
#include<vector>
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
Node *Convert(vector<int> &arr)
{
    Node *head=new Node(arr[0]);
    Node *mover=head;
    for(int i=1;i<arr.size();i++)
    {
        Node *temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;
}
Node *InsertHead(Node *head,int k)
{
    Node *ptr=new Node(k);
    ptr->next=head;
    return ptr;
}
Node *InsertTail(Node *head, int k)
{
    if(head==nullptr)
    {
        Node *ptr=new Node(k);
        return ptr;
    }
    Node *temp=head;
    while(temp->next !=nullptr)
    {
        temp=temp->next;
    }
    Node *temp2=new Node(k);
    temp->next=temp2;
    return head;
}
Node *Insert_at_k(Node *head,int ele,int k)
{
    if(head==nullptr)
    {
        if(k==1)
        {
            Node *ptr=new Node(ele);
            return ptr;
        }
    }
    if(k==1)
    {
        Node *ptr=new Node(ele);
        ptr->next=head;
        return ptr;
    }
    Node *temp=head;
    int count=0;
    while(temp !=nullptr)
    {
        count++;
        if(count==(k-1))
        {
            Node *ptr=new Node(ele);
            ptr->next=temp->next;
            temp->next=ptr;
        }
        temp=temp->next;
    }
    return head;
}
int main()
{
    vector<int> arr={1,2,3,4,5};
    Node *head=Convert(arr);
    Node *ptr=head;
    cout<<"Elements in linked list: ";
    while(ptr !=nullptr)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<"\n";

    head=InsertHead(head,8);
    cout<<"Elements in linked list after inserting 8 at head: ";
    ptr=head;
    while(ptr !=nullptr)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<"\n";

    head=InsertTail(head,50);
    cout<<"Elements in linked list after inserting 50 at tail: ";
    ptr=head;
    while(ptr !=nullptr)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<"\n";

    head=Insert_at_k(head,20,5);
    cout<<"element in linked lsit after inserting 20 at position 5: ";
    ptr=head;
    while(ptr !=nullptr)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<"\n";
}