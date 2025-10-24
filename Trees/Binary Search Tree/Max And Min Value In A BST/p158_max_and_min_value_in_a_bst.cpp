#include<iostream>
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
int min_value_in_a_bst(node* root)
{
    // min value in bst will be the leftmost node in the bst
    if (root->left==NULL)
    {
        return root->data;
    }

    return min_value_in_a_bst(root->left);
}
int max_value_in_a_bst(node* root)
{
    // max value in bst will be the rightmost node in the bst
    if (root->right==NULL)
    {
        return root->data;
    }

    return min_value_in_a_bst(root->right);
}
int main()
{
    node* root=NULL;

    cout<<"Enter values in BST"<<endl;
    int data;
    cin>>data;
    
    while (data!=-1)
    {
        root=creation_of_bst(root, data);
        cin>>data;
    }

    int mini=min_value_in_a_bst(root);
    cout<<"MIN: "<<mini<<endl;

    int maxi=max_value_in_a_bst(root);
    cout<<"MAX: "<<maxi<<endl;
}