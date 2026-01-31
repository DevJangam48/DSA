/*Write a program for iterative preorder traversal in a binary tree*/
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
vector<int> preorder(Node *root)
{
    vector<int> ans;
    if(root==nullptr)
    {
        return ans;
    }
    stack<Node*> st;
    st.push(root);
    while(!st.empty())
    {
        root=st.top();
        st.pop();
        ans.push_back(root->data);
        if(root->right!=nullptr)
        {
            st.push(root->right);
        }
        if(root->left!=nullptr)
        {
            st.push(root->left);
        }
    }
    return ans;
}
int main()
{
    Node *root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(7);

    root->left->left=new Node(3);
    root->left->right=new Node(4);

    root->left->right->left=new Node(5);
    root->left->right->right=new Node(6);

    vector<int> ans=preorder(root);
    cout<<"Iterative preorder traversal:\t";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}