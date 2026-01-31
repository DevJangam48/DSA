/*Write a program to find the path of a node from the root of the binary tree*/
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
bool Function(Node *root,vector<int> &ans,int target)
{
    if(root==nullptr)
    {
        return false;
    }
    ans.push_back(root->data);
    if(root->data==target)
    {
        return true;
    }
    if(Function(root->left,ans,target) || Function(root->right,ans,target))
    {
        return true;
    }
    ans.pop_back();
    return false;
}
int main()
{
    Node *root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);

    root->left->left=new Node(4);
    root->left->right=new Node(5);
    root->left->right->left=new Node(6);
    root->left->right->right=new Node(7);

    vector<int> ans;
    int target=7;
    Function(root,ans,target);
    cout<<"Path of root to target:\t";
    for(auto it:ans)
    {
        cout<<it<<"\t";
    }
    cout<<"\n";
}