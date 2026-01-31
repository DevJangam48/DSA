/*Write a c++ program for boundary traversal in anticlockwise direction */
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
bool isLeaf(Node *root)
{
    return !root->left && !root->right;
}
void LeftBoundry(Node *root, vector<int> &v)
{
    Node *node=root;
    while(node)
    {
        if(!isLeaf(node))
        {
            v.push_back(node->data);
        }
        if(node->left!=nullptr)
        {
            node=node->left;
        }
        else
        {
            node=node->right;
        }
    }
}
void RightBoundry(Node *root,vector<int> &v)
{
    Node *curr=root->right;
    while(curr)
    {
        if(!isLeaf(curr))
        {
            v.push_back(curr->data);
        }
        if(curr->right!=nullptr)
        {
            curr=curr->right;
        }
        else
        {
            curr=curr->left;
        }
    }
}
void LeafBoundry(Node *root,vector<int> &v)
{
    if(isLeaf(root))
    {
        v.push_back(root->data);
        return;
    }
    if(root->left!=nullptr)
    {
        LeafBoundry(root->left,v);
    }
    if(root->right!=nullptr)
    {
        LeafBoundry(root->right,v);
    }
}
vector<int> Boundry_traversal(Node *root)
{
    vector<int> ans;
    LeftBoundry(root,ans);
    LeafBoundry(root,ans);
    RightBoundry(root,ans);
    return ans;
}
int main()
{
    Node *root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(7);

    root->left->left=new Node(3);
    root->right->right=new Node(8);

    root->left->left->right=new Node(4);
    root->right->right->left=new Node(9);

    root->left->left->right->left=new Node(5);
    root->left->left->right->right=new Node(6);
    root->right->right->left->left=new Node(10);
    root->right->right->left->right=new Node(11);

    vector<int> ans=Boundry_traversal(root);
    cout<<"Boundry traversal:\t";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}