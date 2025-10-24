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
void inorder_traversal(node* root, int &count)
{
    // base case
    if (root==NULL)
    {
        return;
    }

    // recursive call
    inorder_traversal(root->left, count);      // L

    // condition for being a leaf node in a tree
    if ((root->left==NULL)&&(root->right==NULL))
    {
        count++;
    }

    // recursive call
    inorder_traversal(root->right, count);     // R
}
int count_leaf_nodes(node* root)
{
    int cnt=0;
    inorder_traversal(root, cnt);
    return cnt;
}
int main()
{
    node* root=NULL;
    root=create_tree(root);
    int ans=count_leaf_nodes(root);
    cout<<"Leaf nodes count: "<<ans<<endl;
}
// time complexity: o(n)
// space complexity: o(1)