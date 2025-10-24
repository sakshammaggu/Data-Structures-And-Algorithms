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
int height_of_binary_tree_approach_1(node* root)
{
    // base case
    if (root==NULL)
    {
        return 0;
    }

    int left=height_of_binary_tree_approach_1(root->left);      // going in left part - subtree height -> h1
    int right=height_of_binary_tree_approach_1(root->right);    // going in right part - subtree height -> h2

    int ans=max(left, right)+1;
    return ans;
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    int height=height_of_binary_tree_approach_1(root);
    cout<<"Height: "<<height<<endl;
}
// time complexity: o(n)
// space complexity: o(n)