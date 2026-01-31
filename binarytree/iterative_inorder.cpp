/*Write a program for iterative inorder traversal in a binary tree*/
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
vector<int> inorder(Node *root)
{
    vector<int> ans;
    if(root==nullptr)
    {
        return ans;
    }
    stack<Node*> st;
    Node *node=root;
    while(true)
    {
        if(node!=nullptr)
        {
            st.push(node);
            node=node->left;
        }
        else
        {
            if(st.empty()==true)
            {
                break;
            }
            node=st.top();
            st.pop();
            ans.push_back(node->data);
            node=node->right;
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
    root->left->right=new Node(5);
    root->left->right->left=new Node(6);
    root->left->right->right=new Node(7);

    vector<int> ans=inorder(root);
    cout<<"Iterative inorder traversal:\t";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}