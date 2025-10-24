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
pair<int, int> diameter_fast(node* root)
{
    // in this pair of <int, int> first int represents diameter and second int represents height.

    // base case i.e if root is NULL then its diameter and height both will be 0
    if (root==NULL)
    {
        pair<int, int> p=make_pair(0, 0);
        return p;
    }

    pair<int, int> left=diameter_fast(root->left);      // finding out pair <diameter, height> for left subtree
    pair<int, int> right=diameter_fast(root->right);    // finding out pair <diameter, height> for right subtree

    int op1=left.first;                 // finding out diameter of left subtree
    int op2=right.first;                // finding out diameter of right subtree
    int op3=left.second+right.second+1; // finding out height of tree

    pair<int, int> answer;                          // declaring ans as pair <diameter, height>
    answer.first=max(op1, max(op2, op3));           // assigning diameter of ans
    answer.second=max(left.second, right.second)+1; // assigning height of ans
    return answer;
}
int diameter_of_binary_tree_approach_2(node* root)
{
    pair<int, int> ans=diameter_fast(root);

    return ans.first;
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    int diameter=diameter_of_binary_tree_approach_2(root);
    cout<<"Diameter of tree: "<<diameter<<endl;
}
// time complexity: o(n)
// space complexity: o(height of tree)