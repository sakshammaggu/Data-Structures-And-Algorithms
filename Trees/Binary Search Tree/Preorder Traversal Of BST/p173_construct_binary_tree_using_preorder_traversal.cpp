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
node* solve(vector<int>& pre, int mini, int maxi, int& i )
{
    // base case
    if (i>pre.size())
    {
        return NULL;
    }
    if (pre[i]<mini || pre[i]>maxi)
    {
        return NULL;
    }

    node* root=new node(pre[i++]);  // making new node

    root->left=solve(pre, mini, root->data, i); // joining left part within range
    root->right=solve(pre, root->data, maxi, i);    // joining right part within range

    return root;
}
node* construct_bst_using_preorder_trav(node* root, vector<int>& pre)
{
    int mini=INT_MIN;
    int maxi=INT_MAX;

    int i=0;

    return solve(pre, mini, maxi, i);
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

    cout<<endl;

    vector<int> pre;
    int element;
    while (element!=-1)
    {
        cin>>element;
        pre.push_back(element);
    }

    node* newRoot=construct_bst_using_preorder_trav(root, pre);
}
// time complexity: o(n)
// space complexity: o(n)