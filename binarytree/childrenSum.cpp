/*Binary tree should be such that the dataue at each node should be greater than or equal to the sum of dataues of the 
left child and right child. The value at any node can be incremented by 1 any no. of times*/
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
void levelOrderTraversal(Node* root) {
    if (root == NULL) {
        cout << "The tree is empty." << endl;
        return;
    }

    queue<Node*> q; // Queue to store nodes
    q.push(root);

    while (!q.empty()) {
        Node* current = q.front(); // Get the front node
        q.pop(); // Remove it from the queue

        cout << current->data << " "; // Print its dataue

        // Enqueue left child if it exists
        if (current->left != NULL) {
            q.push(current->left);
        }

        // Enqueue right child if it exists
        if (current->right != NULL) {
            q.push(current->right);
        }
    }
}
Node *Children_Sum(Node *root)
{
    if(root==nullptr)
    {
        return root;
    }
    int c=0;
    if(root->left)
    {
        c+=root->left->data;
    }
    if(root->right)
    {
        c+=root->right->data;
    }

    if(c>=root->data)
    {
        root->data=c;
    }
    else
    {
        if(root->left)
        {
            root->left->data=root->data;
        }
        if(root->right)
        {
            root->right->data=root->data;
        }
    }
    Children_Sum(root->left);
    Children_Sum(root->right);

    int t=0;
    if(root->left)
    {
        t+=root->left->data;
    }
    if(root->right)
    {
        t+=root->right->data;
    }
    if(root->left or root->right)
    {
        root->data=t;
    }
    return root;
}
int main()
{
    Node *root=new Node(40);
    root->left=new Node(10);
    root->right=new Node(20);

    root->left->left=new Node(2);
    root->left->right=new Node(5);
    root->right->left=new Node(30);
    root->right->right=new Node(40);

    root=Children_Sum(root);
    levelOrderTraversal(root);
}