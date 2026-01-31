/*Deleting node from linked list*/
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
Node *DeleteHead(Node * head)
{
    Node *ptr=head;
    head=head->next;
    free(ptr);
    return head;
}
Node *DeleteTail(Node *head)
{
    Node *ptr=head;
    while(ptr->next->next !=nullptr)
    {
        ptr=ptr->next;
    }
    free(ptr->next);
    ptr->next=nullptr;
    return head;
}
int main()
{
    vector<int> arr={1,2,3,4,5};
    Node *head=Convert(arr);
    cout<<"Data in linked list: ";
    Node *ptr=head;
    while(ptr !=nullptr)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next; 
    }
    cout<<"\n";

    head=DeleteHead(head);
    cout<<"Data in linked list after removing head element: ";
    ptr=head;
    while(ptr !=nullptr)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<"\n";

    head=DeleteTail(head);
    cout<<"Data in linked list after removing tail element: ";
    ptr=head;
    while(ptr !=nullptr)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<"\n";
}    