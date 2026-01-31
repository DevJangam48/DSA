/*Write a program for iterative postorder traversal using one stack*/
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
    stack<Node*> st;
    Node *cur=root;
    while(cur!=nullptr || !st.empty())
    {
        if(cur!=nullptr)
        {
            st.push(cur);
            cur=cur->left;
        }
        else
        {
            Node *temp=st.top()->right;
            if(temp==nullptr)
            {
                temp=st.top();
                st.pop();
                ans.push_back(temp->data);
                while(!st.empty() && temp==st.top()->right)
                {
                    temp=st.top();
                    st.pop();
                    ans.push_back(temp->data);
                }
            }
            else
            {
                cur=temp;
            }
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
    root->right->left=new Node(8);
    root->right->right=new Node(9);

    root->left->left->right=new Node(4);
    root->right->right->right=new Node(10);

    root->left->left->right->right=new Node(5);
    root->left->left->right->right->right=new Node(6);

    vector<int> ans=postorder(root);
    cout<<"Iterative postorder traversal using one stack:\t";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}