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
void inorder_trav(node* root, vector<int> &in)
{
    // base case
    if (root==NULL)
    {
        return;
    }

    inorder_trav(root->left, in);   // L
    in.push_back(root->data);       // N
    inorder_trav(root->right, in);  // R
}
int kth_smallest_element_in_bst_approach_1(node* root, int k)
{
    vector<int> inorder;

    inorder_trav(root, inorder);

    return inorder[k-1];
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

    int k;
    cout<<"Enter value of k:"<<endl;
    cin>>k;

    cout<<endl;
    
    int ans=kth_smallest_element_in_bst_approach_1(root, k);
    cout<<"kth smallest element: "<<ans<<endl;
}
// time complexity: o(n)
// space complexity: o(n)