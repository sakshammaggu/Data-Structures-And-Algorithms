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
node* solve(node* root, int &k, int nodeData)
{
    // if root is NULL then returning NULL
    if (root==NULL)
    {
        return NULL;
    }

    // required node data found then returning root
    if (root->data==nodeData)
    {
        return root;
    }

    node* LeftAns=solve(root->left, k, nodeData);   // calling for left
    node* RightAns=solve(root->right, k, nodeData); // calling for right

    // if one if not null and other is null then returning which is not null
    if ((LeftAns!=NULL)&&(RightAns==NULL))
    {
        k--;    // decrementing

        // if k<=0 then it's the required root ans
        if (k<=0)
        {
            k=INT_MAX;
            return root;
        }
        return LeftAns;
    }
    else if ((LeftAns==NULL)&&(RightAns!=NULL))
    {
        k--;    // decrementing

        // if k<=0 then it's the required root ans
        if (k<=0)
        {
            k=INT_MAX;
            return root;
        }
        return RightAns;
    }

    return NULL;
}
int kth_ancestor_in_a_tree(node* root, int k, int nodeData) 
{
    node* ans=solve(root, k, nodeData);

    if ((ans==NULL)||(ans->data==nodeData))
    {
        return -1;
    }

    return ans->data;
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

    int ans=kth_ancestor_in_a_tree(root, target, node);
    cout<<"Ans: "<<ans<<endl;
}
// time complexity: o(n)
// space complexity: o(height)