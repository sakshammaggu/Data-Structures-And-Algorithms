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
node* flattenBstToSortedList(node* root)
{
    vector<int> inorder;
    inorderTrav(root, inorder);

    node* newRoot=new node(inorder[0]); // making node of first element as the head element

    node* curr=newRoot;

    for (int i=1; i<inorder.size(); i++)
    {
        node* temp=new node(inorder[i]);    // making nodes

        curr->left=NULL;    // updating left to null
        curr->right=temp;   // connecting the right ptr to next node

        curr=temp;  // updating curr
    }

    // for the last node
    curr->left=NULL;
    curr->right=NULL;

    return newRoot;
}
void displaySortedList(node* head)
{
    node* temp=head;

    while (temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->right;
    }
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

    node* head=flattenBstToSortedList(root);

    displaySortedList(head);
}
// time complexity: o(n)
// space complexity: o(n)