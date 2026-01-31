/*Delete all the occurence of given key from the doubly linked list*/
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
Node *Delete_Occurence(Node *head,int k)
{
    Node *temp=head;
    while(temp!=nullptr)
    {
        if(temp->data==k)
        {
            if(temp==head)
            {
                head=head->next;
            }
            Node *prevNode=temp->back;
            Node *nextNode=temp->next;
            if(prevNode !=nullptr)
            {
                prevNode->next=nextNode;
            }
            if(nextNode !=nullptr)
            {
                nextNode->back=prevNode;
            }
            free(temp);
            temp=nextNode;
        }
        else
        {
            temp=temp->next;
        }
    }
    return head;
}
int main()
{
    vector<int> v={10,4,10,10,6,10,7,10};
    Node *head=Convert(v);
    Node *temp=head;
    cout<<"Original doubly linked list: ";
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";

    int k=10;
    head=Delete_Occurence(head,k);
    temp=head;
    cout<<"Doubly linked list after deleting occurence of "<<k<<" :";
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";
}