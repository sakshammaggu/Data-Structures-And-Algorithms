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
pair<bool, int> sum_tree_fast(node* root)
{
    // Null node is considered a sum tree with sum 0
    if (root == NULL) 
    {
        pair<bool, int> p1=make_pair(true, 0);
        return p1; 
    }
        
    // if it is a leaf node then returning pair <true, leafNode->data>
    if ((root->left==NULL)&&(root->right==NULL))
    {
        pair<bool, int> p2=make_pair(true, root->data);
        return p2;
    }
        
    pair<bool, int> left=sum_tree_fast(root->left);     // calculating pair <bool, leftSubtree sum> for left subtree
    pair<bool, int> right=sum_tree_fast(root->right);   // calculating pair <bool, rightSubtree sum> for right subtree
        
    bool leftAns=left.first;    // bool value of left subtree
    bool rightAns=right.first;  // bool value of right subtree
    bool value_check=((left.second)+(right.second))==(root->data);  // bool value for condition check of sum tree problem
        
    pair<bool, int> ans;    // declaring ans
        
    ans.second=(left.second)+(right.second)+(root->data);   // assigning ans as sum of left and right subtrees
        
    // if all true then assigning true
    if (leftAns && rightAns && value_check)
    {
        ans.first=true;
    }
        
    // else false
    else
    {
        ans.first=false;
    }
        
    return ans;
}
bool is_sum_tree(node* root)
{
    return sum_tree_fast(root).first;   // returning the bool value
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    if (is_sum_tree(root))
    {
        cout<<"This is a sum tree."<<endl;
    }
    else
    {
        cout<<"This is not a sum tree."<<endl;
    }
}
// time complexity: o(n)
// space complexity: o(height of tree)