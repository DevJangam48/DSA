/*Converting array into doubly linked list*/
#include<iostream>
#include<vector>
using namespace std; 
class Node{
    public:
    int data;
    Node *next;
    Node *back;

    public:
    Node(int data1,Node *next1,Node *back1)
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
int main()
{
    vector<int> v={8,16,24,32,40};
    Node *head=Convert(v);
    cout<<"Elements in doubly linked list are: ";
    Node *temp=head;
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";
}