#include<iostream>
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
void preorder_traversal(node* root)
{
    // works on NLR

    // base case
    if (root==NULL)
    {
        return;
    }

    // recursive calls
    cout<<root->data<<" ";               // N
    preorder_traversal(root->left);      // L
    preorder_traversal(root->right);     // R
}
int main()
{
    node* root=NULL;
    root=create_tree(root);
    preorder_traversal(root);
}