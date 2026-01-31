/*Program for vertical order traversal in a binary tree*/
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
vector<vector<int>> vertical_traversal(Node *root)
{
    map<int,map<int,multiset<int>>> mp;
    queue<pair<Node*,pair<int,int>>> q;
    q.push({root,{0,0}});
    while(!q.empty())
    {
        auto p=q.front();
        q.pop();
        Node *node=p.first;
        int x=p.second.first;
        int y=p.second.second;

        mp[x][y].insert(node->data);
        if(node->left)
        {
            q.push({node->left,{x-1,y+1}});
        }
        if(node->right)
        {
            q.push({node->right,{x+1,y+1}});
        }
    }
    vector<vector<int>> ans;
    for(auto b:mp)
    {
        vector<int> cols;
        for(auto d:b.second)
        {
            cols.insert(cols.end(),d.second.begin(),d.second.end());
        }
        ans.push_back(cols);
    }
    return ans;
}
int main()
{
    Node *root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);

    root->left->left=new Node(4);
    root->left->right=new Node(10);
    root->right->left=new Node(9);
    root->right->right=new Node(10);

    root->left->left->right=new Node(5);
    root->left->left->right->right=new Node(6);

    vector<vector<int>> ans=vertical_traversal(root);
    cout<<"Vertical order traversal:\n";
    for(auto i:ans)
    {
        for(auto j:i)
        {
            cout<<j<<"\t";
        }
        cout<<"\n";
    }
}