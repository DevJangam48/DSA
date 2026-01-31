/*Write a program to find the minimum time taken to completely burn a tree from a given node*/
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
Node *parent_tracking(Node* root,unordered_map<Node*,Node*> &parent_track, int target)
{
    queue<Node*> q;
    Node *ans;
    q.push(root);
    while(!q.empty())
    {
        int size=q.size();
        for(int i=0;i<size;i++)
        {
            Node *temp=q.front();
            q.pop();
            if(temp->data==target)
            {
                ans=temp;
            }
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
    return ans;
}
int Burn_tree(Node* root, unordered_map<Node*,Node*> parent_track, Node *begin)
{
    queue<Node*> q;
    unordered_map<Node*,bool> visited;
    q.push(begin);
    visited[begin]=true;
    int ans=0;
    while(!q.empty())
    {
        int size=q.size();
        int flag=0;
        for(int i=0;i<size;i++)
        {
            Node *temp=q.front();
            q.pop();
            if(temp->left && !visited[temp->left])
            {
                q.push(temp->left);
                visited[temp->left]=true;
                flag=1;
            }
            if(temp->right && !visited[temp->right])
            {
                q.push(temp->right);
                visited[temp->right]=true;
                flag=1;
            }
            if(parent_track[temp] && !visited[parent_track[temp]])
            {
                q.push(parent_track[temp]);
                visited[parent_track[temp]]=true;
                flag=1;
            }
        }
        if(flag==1)
        {
            ans++;
        }
    }
    return ans;
}
int main()
{
    Node *root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);

    root->left->left=new Node(4);
    root->left->left->right=new Node(7);
    root->right->left=new Node(5);
    root->right->right=new Node(6);

    int target=7;
    unordered_map<Node*,Node*> parent_track;

    Node *begin=parent_tracking(root,parent_track,target);

    int time=Burn_tree(root,parent_track, begin);
    cout<<"Time taken to burn the complete binary tree: "<<time<<"\n";
}