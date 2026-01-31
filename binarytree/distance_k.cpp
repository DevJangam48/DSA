/*Write a program to find all the nodes at a distance of k from target node*/
#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int data;
    Node *left;
    Node *right;

    public:
    Node(int data1)
    {
        data=data1;
        left=nullptr;
        right=nullptr;
    }
};
void mark_parent(Node *root,unordered_map<Node*,Node*> &parent_track,Node*target)
{
    queue<Node*> q;
    q.push(root);
    while(!q.empty())
    {
        int s=q.size();
        for(int i=0;i<s;i++)
        {
            Node *temp=q.front();
            q.pop();
            if(temp->left)
            {
                q.push(temp->left);
                parent_track[temp->left]=temp;
            }
            if(temp->right)
            {
                q.push(temp->right);
                parent_track[temp->right]=temp;
            }
        }
    }
}
vector<int> Nodes_distance_k(Node *root,Node *target,int k)
{
    unordered_map<Node*,Node*> parent_track;
    mark_parent(root,parent_track,target);
    unordered_map<Node*,bool> visited;
    queue<Node*> q;
    q.push(target);
    visited[target]=true;
    int level=0;
    while(!q.empty())
    {
        int size=q.size();
        if(level++==k)
        {
            break;
        }
        for(int i=0;i<size;i++)
        {
            Node *temp=q.front();
            q.pop();
            if(temp->left && !visited[temp->left])
            {
                q.push(temp->left);
                visited[temp->left]=true;
            }
            if(temp->right && !visited[temp->right])
            {
                q.push(temp->right);
                visited[temp->right]=true;
            }
            if(parent_track[temp] && !visited[parent_track[temp]])
            {
                q.push(parent_track[temp]);
                visited[parent_track[temp]];
            }
        }
    }
    vector<int> ans;
    while(!q.empty())
    {
        Node *n=q.front();
        q.pop();
        ans.push_back(n->data);
    }
    return ans;
}
int main()
{
    Node* temp=new Node(3);
    temp->left=new Node(5);
    temp->right=new Node(1);

    temp->left->left=new Node(6);
    temp->left->right=new Node(2);
    temp->right->left=new Node(0);
    temp->right->right=new Node(8);

    temp->left->right->left=new Node(7);
    temp->left->right->right=new Node(4);

    vector<int> ans=Nodes_distance_k(temp,temp->left,2);
    cout<<"Nodes at a distance of "<<2<<" from "<<temp->left->data<<" are: ";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}