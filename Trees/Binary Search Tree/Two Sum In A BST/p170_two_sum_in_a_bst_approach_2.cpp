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

    inorderTrav(root->left, in); // L
    in.push_back(root->data);    // N
    inorderTrav(root->right, in);   // R
}
bool two_sum_in_a_bst_approach_2(node* root, int targetSum)
{
    if (root==NULL)
    {
        return false;
    }

    vector<int> inorder;
    inorderTrav(root, inorder);

    int i=0; 
    int j=inorder.size()-1;

    // two pointer approach
    while (i<j)
    {
        int sum=inorder[i]+inorder[j];

        if (sum==targetSum)
        {
            return true;
        }

        else if (sum>targetSum)
        {
            j--;
        }

        else
        {
            i++;
        }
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

    cout<<endl;

    int sum;
    cout<<"Enter target sum:"<<endl;
    cin>>sum;

    cout<<endl;
    
    if (two_sum_in_a_bst_approach_2(root, sum))
    {
        cout<<"TRUE"<<endl;
    }
    else
    {
        cout<<"FALSE"<<endl;
    }
}
// time complexity: o(n)
// space complexity: o(n)