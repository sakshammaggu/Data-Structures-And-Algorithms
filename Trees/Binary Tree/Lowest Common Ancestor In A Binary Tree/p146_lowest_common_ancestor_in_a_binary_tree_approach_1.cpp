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
node* lca_in_a_binary_tree_approach_1(node* root, node* n1, node* n2)
{
    // base case if root if NULL then returning null
    if (root==NULL)
    {
        return NULL;
    }

    // if we get either p node or q node, then returning the data of the that node
    if ((root->data==n1->data)||(root->data==n2->data))
    {
        return root;
    }

    node* leftAns=lca_in_a_binary_tree_approach_1(root->left, n1, n2);   // going left
    node* rightAns=lca_in_a_binary_tree_approach_1(root->right, n1, n2); // going right

    // if both not NULL then returning that root data
    if ((leftAns!=NULL)&&(rightAns!=NULL))
    {
        return root;
    }

    // if one is null and other is not null then returning the node which is not null
    else if ((leftAns!=NULL)&&(rightAns==NULL))
    {
        return leftAns;
    }
    else if ((leftAns==NULL)&&(rightAns!=NULL))
    {
        return rightAns;
    }

    // if both null then returning null
    else
    {
        return NULL;
    }
}
int main()
{
    node* root=NULL;
    root=create_tree(root);
}
// time complexity: o(n)
// space complexity: o(height)