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
node* create_tree1(node* root1)
{
    int data;
    cout<<"Enter data:"<<endl;
    cin>>data;

    // creating node
    root1=new node(data);

    // if data entered -1 then it means there are no child nodes
    if (data==-1)
    {
        return NULL;
    }

    // recursive calls for entering in the left of root
    cout<<"Enter data for inserting in left of "<<data<<endl;
    root1->left=create_tree1(root1->left);

    // recursive calls for entering in the right of root
    cout<<"Enter data for inserting in right of "<<data<<endl;
    root1->right=create_tree1(root1->right);

    return root1;
}
node* create_tree2(node* root2)
{
    int data;
    cout<<"Enter data:"<<endl;
    cin>>data;

    // creating node
    root2=new node(data);

    // if data entered -1 then it means there are no child nodes
    if (data==-1)
    {
        return NULL;
    }

    // recursive calls for entering in the left of root
    cout<<"Enter data for inserting in left of "<<data<<endl;
    root2->left=create_tree1(root2->left);

    // recursive calls for entering in the right of root
    cout<<"Enter data for inserting in right of "<<data<<endl;
    root2->right=create_tree1(root2->right);

    return root2;
}
bool check_if_tree_identical(node* root1, node* root2)
{
    // if both are NULL then the nodes are balanced
    if ((root1==NULL)&&(root2==NULL))
    {
        return true;
    }

    // if one is NULL and other is not NULL then it is not balanced
    if ((root1==NULL)&&(root2!=NULL))
    {
        return false;
    }
    if ((root1!=NULL)&&(root2==NULL))
    {
        return false;
    }

    bool left=check_if_tree_identical(root1->left, root2->left);    // bool value of left
    bool right=check_if_tree_identical(root1->right, root2->right); // bool value of right
    bool check_value=((root1->data)==(root2->data));                // bool value on checking the data

    // if all true then returning true
    if (left && right && check_value)
    {
        return true;
    }

    return false;   // else returning false
}
int main()
{
    node* root1=NULL;
    root1=create_tree1(root1);

    cout<<endl;

    node* root2=NULL;
    root2=create_tree2(root2);

    if (check_if_tree_identical(root1, root2))
    {
        cout<<"Trees are identical."<<endl;
    }
    else
    {
        cout<<"Trees are not identical."<<endl;
    }
}
// time complexity: o()
// space complexity: o(height of tree)