/*Write a program for iterative post order traversal using two stacks*/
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
vector<int> postorder(Node *root)
{
    vector<int> ans;
    if(root==nullptr)
    {
        return ans;
    }
    stack<Node*> st1,st2;
    st1.push(root);
    while(!st1.empty())
    {
        root=st1.top();
        st1.pop();
        st2.push(root);
        if(root->left!=nullptr)
        {
            st1.push(root->left);
        }
        if(root->right!=nullptr)
        {
            st1.push(root->right);
        }
    }
    while(!st2.empty())
    {
        ans.push_back(st2.top()->data);
        st2.pop();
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
    root->right->left=new Node(6);

    root->right->left->right=new Node(7);
    root->right->left->right->right=new Node(8);

    vector<int> ans=postorder(root);
    cout<<"Iterative postorder traversal using two stacks:\t";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}