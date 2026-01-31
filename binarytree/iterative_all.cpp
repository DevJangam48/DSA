/*Write a program for preorder,postorder and inorder traversals in a binary tree in one traversal*/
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
vector<vector<int>> AllTraversals(Node *root)
{
    vector<int> pre,in,post;
    stack<pair<Node*,int>> st;
    st.push({root,1});
    while(!st.empty())
    {
        auto it=st.top();
        st.pop();
        if(it.second==1)
        {
            pre.push_back(it.first->data);
            it.second++;
            st.push(it);
            if(it.first->left!=nullptr)
            {
                st.push({it.first->left,1});
            }
        }
        else if(it.second==2)
        {
            in.push_back(it.first->data);
            it.second++;
            st.push(it);
            if(it.first->right!=nullptr)
            {
                st.push({it.first->right,1});
            }
        }
        else
        {
            post.push_back(it.first->data);
        }
    }
    return {pre,in,post};
}
int main()
{
    Node *root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(5);

    root->left->left=new Node(3);
    root->left->right=new Node(4);
    root->right->left=new Node(6);
    root->right->right=new Node(7);

    vector<vector<int>> ans=AllTraversals(root);
    cout<<"Preorder traversal:\t";
    for(int i:ans[0])
    {
        cout<<i<<"\t";
    }
    cout<<"\n";

    cout<<"Inorder traversal:\t";
    for(int i:ans[1])
    {
        cout<<i<<"\t";
    }
    cout<<"\n";

    cout<<"Postorder traversal:\t";
    for(int i:ans[2])
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}