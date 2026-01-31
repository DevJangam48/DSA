/*
You are given a binary tree with the following rules:

The root node (level 1) is 'M'.
If a node is 'M', its left child is 'M' and its right child is 'F'.
If a node is 'F', its left child is 'F' and its right child is 'M'.

The tree is generated infinitely following the above rules.
Your task is to determine whether the k-th node from the left in the n-th level of the tree is 'M' or 'F'.

Input Format
n — Level number in the tree (1-indexed)
k — Position from the left in level n (1-indexed)

Output Format
Output a single character: either 'M' or 'F' representing the value at the given position.

Example
Input: 4 5  Output: F

Explanation: 
Level 1: M 
Level 2: M F 
Level 3: M F F M 
Level 4: M F F M F M M F 
The 5th node in level 4 is 'F'.
*/
#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
    int val;
    Node *left;
    Node *right;

    Node(int data)
    {
        this->val=data;
        left=nullptr;
        right=nullptr;
    }

    Node()
    {
        val=0;
        left=nullptr;
        right=nullptr;
    }
};

void createBinary(Node *root,int n)
{
    if(n==0)
    {
        return ;
    }

    root->left = new Node();
    root->right= new Node();

    if(root->val ==1)
    {
        root->left->val=1;
        root->right->val=0;
    }
    else
    {
        root->left->val=0;
        root->right->val=1;
    }
    createBinary(root->left,n-1);
    createBinary(root->right,n-1);
}

int Solve(Node *root, int n,int k)
{
    queue<Node *> q;
    q.push(root);
    bool flag=false;
    while(!q.empty())
    {
        int s=q.size();
        n--;
        if(n==0)
        {
            flag=true;
        }
        for(int i=0;i<s;i++)
        {
            Node *temp=q.front();
            q.pop();
            if(flag==true)
            {
                k--;

                if(k==0)
                {
                    return temp->val;
                }
            }
            if(temp->left)
            {
                q.push(temp->left);
            }
            if(temp->right)
            {
                q.push(temp->right);
            }
        }
    }
    return -1;
}

int main()
{
    int n,k;
    cout<<"Enter the values of n and k: ";
    cin>>n>>k;

    int t=n;
    Node *root=new Node(1);  //1-->M & 0--> F
    createBinary(root,t-1);

    int a=Solve(root, n, k);

    if(a==1)
    {
        cout<<"The "<<k<<"-th node of the "<<n<<"-th level is M\n";
    }
    else if(a==0)
    {
        cout<<"The "<<k<<"-th node of the "<<n<<"-th level is F\n";
    }
    else
    {
        cout<<"Mistake\n";
    }
}