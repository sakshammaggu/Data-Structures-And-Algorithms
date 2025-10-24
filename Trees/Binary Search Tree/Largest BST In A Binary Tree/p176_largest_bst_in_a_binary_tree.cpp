#include<iostream>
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
class info
{
    public:
    int maxi;
    int mini;
    bool isBST;
    int size;
};
node* create_binary_tree(node* root)
{
    int data;
    cout<<"Enter data:"<<endl;
    cin>>data;

    // creating node
    root=new node(data);

    // if data entered -1 then it means there are no child nodes
    if (data==-1)
    {
        return NULL;
    }

    // recursive calls for entering in the left of root
    cout<<"Enter data for inserting in left of "<<data<<endl;
    root->left=create_binary_tree(root->left);

    // recursive calls for entering in the right of root
    cout<<"Enter data for inserting in right of "<<data<<endl;
    root->right=create_binary_tree(root->right);

    return root;
}
info solve(node* root, int &ans)
{
    // base case
    if (root==NULL)
    {
        return {INT_MIN, INT_MAX, true, 0};
    }

    info leftTree=solve(root->left, ans);   // calling for left subtree
    info rightTree=solve(root->right, ans);   // calling for right subtree

    info currNode;  // this will be our returning ans of the solve() function

    currNode.size=leftTree.size + rightTree.size + 1;   // assigning size
    currNode.maxi=max(root->data, rightTree.maxi);   // assigning maxi
    currNode.mini=min(root->data, leftTree.mini);   // assigning mini

    // assinging bool value of checking if it is bst or not
    if (leftTree.isBST && rightTree.isBST && root->data>leftTree.maxi && root->data<rightTree.mini)
    {
        currNode.isBST=true;
    }
    else
    {
        currNode.isBST=false;
    }

    // updating our ans if and only if it is bst
    if (currNode.isBST)
    {
        ans=max(ans, currNode.size);
    }

    return currNode;
}
int largetBstSize(node* root)
{
    int maxSize=0;
    info temp=solve(root, maxSize);
    return maxSize;
}
int main()
{
    node* root=NULL;
    root=create_binary_tree(root);

    cout<<endl;

    int size=largetBstSize(root);
    cout<<"Size: "<<size<<endl;
}
// time complexity: o(n)
// space complexity: o(n)