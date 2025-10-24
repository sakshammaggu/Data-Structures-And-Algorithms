#include<iostream>
#include<vector>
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

// function that will print data of left part of tree
void left_part_print(node* root, vector<int>& v)
{
    // if root is NULL then returning nothing
    if (root==NULL)
    {
        return;
    }

    // if leaf node, then we will not print that
    if ((root->left==NULL)&&(root->right==NULL))
    {
        return;
    }

    // pushing data of left part
    v.push_back(root->data);

    // if left jaana possible then going only left
    if (root->left!=NULL)
    {
        left_part_print(root->left, v);
    }

    // else going right
    else
    {
        left_part_print(root->right, v);
    }
}

// function that will print data of all leaf nodes of tree
void leaf_nodes_print(node* root, vector<int>& v)
{
    // if root is NULL then returning nothing
    if (root==NULL)
    {
        return;
    }

    // if leaf node, then we will print that
    if ((root->left==NULL)&&(root->right==NULL))
    {
        v.push_back(root->data);
        return;
    }

    leaf_nodes_print(root->left, v);    // going in left subtree
    leaf_nodes_print(root->right, v);   // going in right subtree
}

// function that will print data of right part of tree
void right_part_print(node* root, vector<int>& v)
{
    // if root is NULL then returning nothing
    if (root==NULL)
    {
        return;
    }

    // if leaf node, then we will not print that
    if ((root->left==NULL)&&(root->right==NULL))
    {
        return;
    }

    // if right jaana possible then going only right
    if (root->right!=NULL)
    {
        right_part_print(root->right, v);
    }

    // else going left
    else
    {
        right_part_print(root->left, v);
    }

    // pushing data of right part
    v.push_back(root->data);
}
vector<int> boundary_traversal(node* root)
{
    vector<int> ans;

    if (root==NULL)
    {
        return ans;
    }

    ans.push_back(root->data);

    left_part_print(root->left, ans);

    leaf_nodes_print(root->left, ans);
    leaf_nodes_print(root->right, ans);

    right_part_print(root->right, ans);

    return ans;
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    vector<int> answer=boundary_traversal(root);

    for (int i=0; i<answer.size(); i++)
    {
        cout<<answer[i]<<" ";
    }
}
// time complexity: o(n)
// space complexity: o(n)