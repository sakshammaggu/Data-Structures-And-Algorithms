#include<iostream>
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
node* finding_node(node* root, int val)
{
    node* temp=root;

    // finding key in bst
    while (temp->data!=val)
    {
        if (temp->data>val)
        {
            temp=temp->left;
        }
        else
        {
            temp=temp->right;
        }
    }

    return temp;
}
node* lca_in_bst_iterative(node* root, node* p, node* q)
{
    if (root==NULL)
    {
        return NULL;
    }

    while (root!=NULL)
    {
        // both values are present in right tree
        if (root->data<p->data && root->data<q->data)
        {
            root=root->right;
        }

        // both values are present in left subtree
        else if (root->data>p->data && root->data>q->data)
        {
            root=root->left;
        }

        // else root is our lca
        else
        {
            return root;
        }
    }

    return NULL;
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

    int node1;
    cout<<"Enter value of node1:"<<endl;
    cin>>node1;

    cout<<endl;

    int node2;
    cout<<"Enter value of node2:"<<endl;
    cin>>node2;

    node* a=finding_node(root, node1);
    node* b=finding_node(root, node2);

    node* lca=lca_in_bst_iterative(root, a, b);
    cout<<"LCA: "<<lca->data<<endl;
}
// time complexity: o(n)
// space complexity: o(n)