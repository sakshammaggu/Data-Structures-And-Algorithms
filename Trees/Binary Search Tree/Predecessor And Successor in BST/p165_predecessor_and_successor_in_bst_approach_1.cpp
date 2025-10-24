#include<iostream>
#include<bits/stdc++.h>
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
void inorder_trav(node* root, vector<int> &v)
{
    if (root==NULL)
    {
        return;
    }

    inorder_trav(root->left, v);    // L
    v.push_back(root->data);        // N
    inorder_trav(root->right, v);   // R
}
pair<int, int> pred_and_succ_in_bst_approach_1(node* root, int key)
{
    vector<int> inorder;
    inorder_trav(root, inorder);    // finding inorder trav of bst

    pair<int, int> p;
    for (int i=0; i<inorder.size(); i++)
    {
        // finding key in inorder trav vector
        if (inorder[i]==key)
        {
            p=make_pair(inorder[i-1], inorder[i+1]);    // updating succ and pred
            break;
        }
    }

    return p;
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

    int key;
    cout<<"Enter value of key:"<<endl;
    cin>>key;

    cout<<endl;

    int pred=pred_and_succ_in_bst_approach_1(root, key).first;
    cout<<"pred: "<<pred<<endl;

    int succ=pred_and_succ_in_bst_approach_1(root, key).second;
    cout<<"Succ: "<<succ<<endl;
}
// time complexity: o(n)
// space complexity: o(n)