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
// function to calculate the inorder traversal
void inorder(node* root, vector<int> &v)
{
    if (root==NULL)
    {
        return;
    }

    inorder(root->left, v); // L
    v.push_back(root->data); // N
    inorder(root->right, v);    // R
}
bool isValidBST(node* root) 
{
    // property is that inorder of BST is always sorted

    vector<int> v;
    inorder(root, v);

    for (int i=0; i<v.size()-1; i++)
    {
        // if not sorted i.e greater then returning false
        if (v[i]>=v[i+1])
        {
            return false;
        }
    }

    return true;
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

    if (isValidBST(root))
    {
        cout<<"Yes, it's the BST"<<endl;
    }
    else
    {
        cout<<"Yes, it's not the BST"<<endl;
    }
}
// time complexity: o(n)
// space complexity: o(n)