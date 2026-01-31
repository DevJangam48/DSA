/*Remove duplicates from a given sorted doubly linked list*/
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
Node *RemoveDuplicates(Node *head)
{
    Node *temp=head;
    while(temp !=nullptr && temp->next !=nullptr)
    {
        Node *nextNode=temp->next;
        while(nextNode !=nullptr && nextNode->data==temp->data)
        {
            Node *duplicate=nextNode;
            nextNode=nextNode->next;
            free(duplicate);
        }
        temp->next=nextNode;
        nextNode->back=temp;
        temp=temp->next;
    }
    return head;
}
int main()
{
    vector<int> v={1,1,1,2,3,3,4};
    int sum=5;
    vector<vector<int>> ans;
    Node *head=Convert(v);
    Node *temp=head;
    cout<<"Doubly linked list: ";
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";
    
    head=RemoveDuplicates(head);
    temp=head;
    cout<<"Doubly linked list: ";
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";
}