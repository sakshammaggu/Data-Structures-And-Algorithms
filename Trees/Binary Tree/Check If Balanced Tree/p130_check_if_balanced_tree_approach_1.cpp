#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
    int data;
    node* left;
    node* right;

    // constructor
    node(int data)
    {
        this->data=data;
        this->left=NULL;
        this->right=NULL;
    }
};
node* create_tree(node* root)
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
    root->left=create_tree(root->left);

    // recursive calls for entering in the right of root
    cout<<"Enter data for inserting in right of "<<data<<endl;
    root->right=create_tree(root->right);

    return root;
}

// function to calculate the height of the tree
int height(node* root)
{
    if (root==NULL)
    {
        return 0;
    }

    int left=height(root->left);
    int right=height(root->right);

    int ans=max(left, right)+1;
    return ans;
}
bool check_if_balanced_tree_approach_1(node* root)
{
    // if root is NULL then it is balanced
    if (root==NULL)
    {
        return true;
    }

    bool left=check_if_balanced_tree_approach_1(root->left);            // checking for left subtree
    bool right=check_if_balanced_tree_approach_1(root->left);           // checking for right subtree
    bool height_diff=abs(height(root->left)-height(root->right))<=1;    // condition for balanced tree that difference of height of left and right subtree is <=1

    // if all true then returning true
    if (left && right && height_diff)
    {
        return true;
    }
    return false;   // else returning false
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    if (check_if_balanced_tree_approach_1(root))
    {
        cout<<"Tree is balanced."<<endl;
    }
    else
    {
        cout<<"Tree is not balanced."<<endl;
    }
}
// time complexity: o(n^2)
// space complexity: o(height of tree)