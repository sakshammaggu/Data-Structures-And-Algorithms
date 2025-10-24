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
int countNodes(node* root)
{
    if (root==NULL)
    {
        return 0;
    }

    int ans=1+countNodes(root->left)+countNodes(root->right);

    return ans;
}
bool isCBT(node* root, int index, int nodeCount)
{
    if (root==NULL)
    {
        return true;
    }

    if (index>=nodeCount)
    {
        return false;
    }

    bool left=isCBT(root->left, 2*index+1, nodeCount);
    bool right=isCBT(root->right, 2*index+2, nodeCount);

    return (left && right);
}
bool isMaxOrder(node* root)
{
    if (root->left==NULL && root->right==NULL)
    {
        return true;
    }

    if (root->right==NULL)
    {
        return (root->data > root->left->data);
    }

    bool left=isMaxOrder(root->left);
    bool right=isMaxOrder(root->right);

    return ((root->data > root->left->data) && (root->data > root->right->data) && left && right);
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    cout<<endl;
    
    int index=0;
    int nodeCount=countNodes(root);

    if (isCBT(root, index, nodeCount) && isMaxOrder(root))
    {
        cout<<"True"<<endl;
    }
    else
    {
        cout<<"False"<<endl;
    }
}