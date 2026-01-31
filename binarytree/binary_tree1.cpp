#include<iostream>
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
int main()
{
    Node *root=new Node(8);
    root->left=new Node(2);
    root->right=new Node(4);
}