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

// function to calculate height of tree
int height(node* root)
{
    // if root is NULL then its height value is 0
    if (root==NULL)
    {
        return 0;
    }

    int left=height(root->left);    // calculating height of left subtree
    int right=height(root->right);  // calculating height of right subtree

    int ans=max(left, right)+1;     // calculating total height of tree 

    return ans;
}
int diameter_of_binary_tree_approach_1(node* root)
{
    // if root is NULL then its diameter is 0
    if (root==NULL)
    {
        return 0;
    }

    int op1=diameter_of_binary_tree_approach_1(root->left);     // calculating diameter of only left subtree
    int op2=diameter_of_binary_tree_approach_1(root->right);    // calculating diameter of only right subtree
    int op3=height(root->left)+height(root->right)+1;           // calculating diameter of both left and right subtree

    int ans=max(op1, max(op2, op3));    // storing ans the maximum of among three which are listed above
    return ans;                         // returning ans
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    int diameter=diameter_of_binary_tree_approach_1(root);
    cout<<"Diameter of tree: "<<diameter<<endl;
}
// time complexity: o(n^2)
// space complexity: o(height of tree)