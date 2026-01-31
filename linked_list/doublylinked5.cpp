/*Find all pairs with given sum in a sorted doubly linked list*/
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
vector<vector<int>> FindPairs(Node *head,int sum)
{
    Node *left=head,*right=head;
    vector<vector<int>> ans;
    while(right->next !=nullptr)
    {
        right=right->next;
    }
    while(left->data < right->data)
    {
        if((left->data + right->data)==sum)
        {
            vector<int> v={left->data,right->data};
            ans.push_back(v);
            left=left->next;
            right=right->back;
        }
        else if((left->data + right->data)<sum)
        {
            left=left->next;
        }
        else
        {
            right=right->back;
        }
    }
    return ans;
}
int main()
{
    vector<int> v={1,2,3,4,9};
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
    cout<<"target sum: "<<sum<<"\n";

    ans=FindPairs(head,sum);
    cout<<"Pairs with sum "<<sum<<":\n";
    for(int i=0;i<ans.size();i++)
    {
        for(int j=0;j<ans[0].size();j++)
        {
            cout<<ans[i][j]<<"\t";
        }
        cout<<"\n";
    }
}