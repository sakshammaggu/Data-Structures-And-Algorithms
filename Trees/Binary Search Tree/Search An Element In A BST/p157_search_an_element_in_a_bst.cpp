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
bool search_an_element_in_a_bst(node* root, int x)
{
    // if reached null then element is not present in the bst
    if (root==NULL)
    {
        return false;
    }

    // if element found then returning true
    if (root->data==x)
    {
        return true;
    }

    // if root->data is greater than d, then we have to search the node in the left subtree
    if (root->data>x)
    {
        return creation_of_bst(root->left, x);
    }

    // if root->data is less than d, then we have to search the node in the right subtree
    else
    {
        return creation_of_bst(root->right, x);
    }

    return false;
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

    int element;
    cout<<"Enter element to be searched in bst:"<<endl;
    cin>>element;

    if (search_an_element_in_a_bst(root, element))
    {
        cout<<"Element found in bst"<<endl;
    }
    else
    {
        cout<<"Element not found in bst"<<endl;
    }
}