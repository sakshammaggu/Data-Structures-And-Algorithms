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
pair<int, int> solve(node* root)
{
    // base case
    if (root==NULL)
    {
        pair<int, int> p=make_pair(0, 0);
        return p;
    }

    pair<int, int> leftAns=solve(root->left);   // going left
    pair<int, int> rightAns=solve(root->right); // going right

    pair<int, int> result;
    result.first=root->data+leftAns.second+rightAns.second; // setting up first int of result
    result.second=max(leftAns.first,rightAns.first) + max(leftAns.second,rightAns.second);  // setting up second int of result

    return result;
}
int maximum_sum_of_non_adjacent_nodes(node* root, int k, int node) 
{
    /*
        we will use pair<int, int>.
        First int describes the maxSum inluding the nodes at current level
        Second int describes the maxSum exluding the nodes at current level
    */
    pair<int, int> ans=solve(root);
    return (max(ans.first, ans.second));
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    int target;
    cout<<"Enter Sum Target:"<<endl;
    cin>>target;
    
    int node;
    cout<<"Enter node: "<<endl;
    cin>>node;

    int ans=maximum_sum_of_non_adjacent_nodes(root, target, node);
    cout<<"Ans: "<<ans<<endl;
}
// time complexity: o(n)
// space complexity: o(n)