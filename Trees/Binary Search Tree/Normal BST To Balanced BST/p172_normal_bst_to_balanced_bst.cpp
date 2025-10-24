#include<iostream>
#include<vector>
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
void inorderTrav(node* root, vector<int>& in)
{
    if (root==NULL)
    {
        return;
    }

    inorderTrav(root->left, in); // L
    in.push_back(root->data);    // N
    inorderTrav(root->right, in);   // R
}
node* solve(vector<int>& in, int start, int end)
{
    // making bst from inorder traversal

    // base case
    if (start>end)
    {
        return NULL;
    }

    int mid=(start+end)/2;  // finding mid
    node* root=new node(in[mid]);   // making node of mid element

    root->left=solve(in, 0, mid-1); // connecting left subtree
    root->right=solve(in, mid+1, in.size()-1);  // connecting right subtree

    return root;
}
node* bstToBalancedBst(node* root)
{
    vector<int> inorder;
    inorderTrav(root, inorder);

    return solve(inorder, 0, inorder.size()-1);
}
int main()
{
    cout<<"Enter Node data:"<<endl;
        
    int data;
    cin>>data;

    node* root=NULL;
    while (data!=-1)
    {
        root=creation_of_bst(root, data);
        cin>>data;
    }

    cout<<endl;

    node* newRoot=bstToBalancedBst(root);
}
// time complexity: o(n)
// space complexity: o(n)