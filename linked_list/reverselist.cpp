/*Reverse a given linked list*/
#include<iostream>
#include<vector>
using namespace std;
class Node
{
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
Node *Create(vector<int> &arr)
{
    Node *head=new Node(arr[0]);
    Node *temp=head;
    for(int i=1;i<arr.size();i++)
    {
        Node *ptr=new Node(arr[i]);
        temp->next=ptr;
        temp=ptr;
    }
    return head;
}
Node *Reverse(Node *head)
{
    Node *temp=head,*prev=nullptr,*front;
    while(temp !=nullptr)
    {
        front=temp->next;
        temp->next=prev;
        prev=temp;
        temp=front;
    }
    return prev;
}
int main()
{
    vector<int> arr={10,15,20,25,30,35};
    Node *head=Create(arr);
    cout<<"Original linked list: ";
    Node *temp=head;
    while(temp !=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";

    head=Reverse(head);
    cout<<"Reverse linked list: ";
    temp=head;
    while(temp !=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";
}