#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
    int data;
    node* left;
    node* right;

    node(int data)
    {
        this->data=data;
        this->left=NULL;
        this->right=NULL;   
    }
};
node* creation_of_bst(node* root, int d)
{
    // if root is null then we will make a new node and return the root
    if (root==NULL)
    {
        root=new node(d);
        return root;
    }

    // if root->data is greater than d, then we have to fix the node in the left subtree
    if (root->data>d)
    {
        root->left=creation_of_bst(root->left, d);
    }

    // if root->data is less than d, then we have to fix the node in the right subtree
    else
    {
        root->right=creation_of_bst(root->right, d);
    }

    return root;
}
bool isBST(node* root, int min, int max)
{
    // base case
    if (root==NULL)
    {
        return true;
    }

    // if current node data is greater than left subtree and less than right subtree
    if ((root->data>=min)&&(root->data<=max))
    {
        bool leftAns=isBST(root->left, min, root->data);
        bool rightAns=isBST(root->right, root->data, max);
        return leftAns&&rightAns;
    }

    return false;
}
bool isValidBST(node* root) 
{
    return isBST(root, INT_MIN, INT_MAX);
}
int main()
{
    cout<<"Enter Node data:"<<endl;
        
    int data;
    cin>>data;

    node* root=NULL;
    while (data!=-1)
    {
        root=creation_of_bst(root, data);
        cin>>data;
    }

    if (isValidBST(root))
    {
        cout<<"Yes, it's the BST"<<endl;
    }
    else
    {
        cout<<"Yes, it's not the BST"<<endl;
    }
}
// time complexity: o(n)
// space complexity: o(height)