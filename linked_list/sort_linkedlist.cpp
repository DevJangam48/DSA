/*To sort a given linked list*/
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
Node *merge(Node *leftNode,Node *rightNode);
Node *findMiddle(Node *head);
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
Node *mergeSort(Node *head)
{
    if(head==nullptr || head->next==nullptr)
    {
        return head;
    }
    Node *middle=findMiddle(head);
    Node *leftNode=head,*rightNode=middle->next;
    middle->next=nullptr;
    leftNode=mergeSort(leftNode);
    rightNode=mergeSort(rightNode);
    return merge(leftNode,rightNode);
}
Node *findMiddle(Node *head)
{
    Node *slow=head,*fast=head->next;
    while(fast !=nullptr && fast->next !=nullptr)
    {
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}
Node *merge(Node *leftNode,Node *rightNode)
{
    Node *ansNode=new Node(-1);
    Node *temp=ansNode;
    while(leftNode !=nullptr && rightNode !=nullptr)
    {
        if(leftNode->data < rightNode->data)
        {
            temp->next=leftNode;
            temp=leftNode;
            leftNode=leftNode->next;
        }
        else{
            temp->next=rightNode;
            temp=rightNode;
            rightNode=rightNode->next;
        }
    }
    if(leftNode !=nullptr)
    {
        temp->next=leftNode;
    }
    else
    {
        temp->next=rightNode;
    }
    return ansNode->next;
}
int main()
{
    vector<int> arr={20,10,35,25,15,30,40};
    Node *head=Create(arr);
    Node *temp=head;
    cout<<"Original linked list: ";
    while(temp !=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";

    head=mergeSort(head);
    temp=head;
    cout<<"Sorted linked list: ";
    while(temp !=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";
}