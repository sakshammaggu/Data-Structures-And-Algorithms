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

// function of datatype pair <bool, int>, bool for checking if balanced and int for height of tree
pair<bool, int> isBalancedFast(node* root)
{
    // if root is NULL then tree is balanced and its height is 0
    if (root==NULL)
    {
        pair<bool, int> p=make_pair(true, 0);
        return p;
    }

    pair<bool, int> left=isBalancedFast(root->left);    // calculating pair <bool, int> for left subtree
    pair<bool, int> right=isBalancedFast(root->right);  // calculating pair <bool, int> for right subtree

    bool leftAns=left.first;                            // bool value of left subtree
    bool rightAns=right.first;                          // bool value of right subtree
    bool height_diff=abs(left.second-right.second)<=1;  // condition for balanced tree that difference of height of left and right subtree is <=1

    pair<bool, int> ans;                                // declaring ans of type pair <bool, int>
    ans.second=max(left.second, right.second)+1;        // assigning max height

    // if all true the assigning ans.first value true
    if (leftAns && rightAns && height_diff)
    {
        ans.first=true;
    }

    // else assigning ans.first value false
    else
    {
        ans.first=true;
    }

    return ans;
}
bool check_if_balanced_tree_approach_1(node* root)
{
    return isBalancedFast(root).first;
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
// time complexity: o(n)
// space complexity: o(height of tree)