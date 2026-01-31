/*Deleting the kth element of linked list*/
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
Node *Delete_k(Node *head,int k)
{
    if(head==nullptr)
    {
        return head;
    }
    if(k==1)
    {
        Node *ptr=head;
        head=head->next;
        free(ptr);
        return head;
    }
    int count=0;
    Node *temp=head,*ptr=nullptr;          /*1-8-9-3-x*/
    while(temp !=nullptr)
    {
        count++;
        if(count==k)
        {
            ptr->next=ptr->next->next;
            free(temp);
            break;
        }
        ptr=temp;
        temp=temp->next;
    }
    return head;
}
int main()
{
    vector<int> arr={1,2,3,4,5,6};
    Node *head=Convert(arr);
    cout<<"Linked list: ";
    Node *ptr=head;
    while(ptr !=nullptr)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<"\n";
    int k=4;
    head=Delete_k(head,k);
    cout<<"Linked list after deleting "<<k<<"th node: ";
    ptr=head;
    while(ptr !=nullptr)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<"\n";
}
