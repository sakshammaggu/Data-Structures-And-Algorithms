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
void solve(node* root, int len, int &maxLen, int sum, int &maxSum)
{
    // base case i.e if root is NULL
    if (root==NULL)
    {
        // if len value is > maxLen
        if (len>maxLen)
        {
            maxLen=len; // updating maxLen
            maxSum=sum; // updating maxSum
        }

        // if len value is == maxLen
        else if (len==maxLen)
        {
            maxSum=max(sum, maxSum);    // updating maxSum
        }

        return;
    }

    sum+=root->data;    // updating sum 

    solve(root->left, len+1, maxLen, sum, maxSum);  // going left
    solve(root->right, len+1, maxLen, sum, maxSum); // going right
}
int sum_of_longest_bloodline_of_a_tree(node* root)
{
    int len=0;
    int maxLen=0;

    int sum=0;
    int maxSum=0;

    solve(root, len, maxLen, sum, maxSum);

    return maxSum;
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    int ans=sum_of_longest_bloodline_of_a_tree(root);

    cout<<"Sum: "<<ans;
}
// time complexity: o(n)
// space complexity: o(height)