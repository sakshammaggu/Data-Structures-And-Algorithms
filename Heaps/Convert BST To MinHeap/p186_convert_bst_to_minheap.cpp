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

    inorderTrav(root->left, in);    // L
    in.push_back(root->data);   // N
    inorderTrav(root->right, in);   // R
}
void fillPreorder(node* root, vector<int>& in, int index)
{
    // building heap through the preorder traversal

    if (root==NULL)
    {
        return;
    }

    root->data=in[index++]; // N
    fillPreorder(root->left, in, index);    // L
    fillPreorder(root->right, in, index);   // R
}
node* convertBstToMinHeap(node* root)
{
    // storing the inorder traversal of bst
    vector<int> inorder;
    inorderTrav(root, inorder);

    fillPreorder(root, inorder, 0);  // building heap in preorder (NLR) way

    return root;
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

    node* minHeap=convertBstToMinHeap(root);
}
// time complexity: o(n)
// space complexity: o(n)