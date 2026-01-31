/*Write a program for the top view in binary tree*/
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
vector<int> top_view(Node *root)
{
    map<int,int> mp;
    queue<pair<Node*,int>> q;
    q.push({root,0});
    while(!q.empty())
    {
        auto it=q.front();
        q.pop();
        Node *temp=it.first;
        int x=it.second;
        if(mp.find(x)==mp.end())
        {
            mp[x]=temp->data;
        }
        if(temp->left!=nullptr)
        {
            q.push({temp->left,x-1});
        }
        if(temp->right!=nullptr)
        {
            q.push({temp->right,x+1});
        }
    }
    vector<int> ans;
    for(auto i:mp)
    {
        ans.push_back(i.second);
    }
    return ans;
}
int main()
{
    Node *root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);

    root->left->left=new Node(4);
    root->left->right=new Node(5);
    root->right->right=new Node(7);

    root->left->right->left=new Node(6);

    vector<int> ans=top_view(root);
    cout<<"Top view of the binary tree:\n";
    for(auto it:ans)
    {
        cout<<it<<"\t";
    }
    cout<<"\n";
}