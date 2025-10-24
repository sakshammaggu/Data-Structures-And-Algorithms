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
pair<int, int> pred_and_succ_in_bst_approach_2(node* root, int key)
{
    node* temp=root;
    int pred=-1;
    int succ=-1;

    // finding key in bst
    while (temp->data!=key)
    {
        if (temp->data>key)
        {
            succ=temp->data;
            temp=temp->left;
        }
        else
        {
            pred=temp->data;
            temp=temp->right;
        }
    }

    // finding maximum in left subtree
    node* leftTree=temp->left;
    while (leftTree!=NULL)
    {
        pred=leftTree->data;
        leftTree=leftTree->right;
    }

    // finding minimum in right subtree
    node* rightTree=temp->right;
    while (leftTree!=NULL)
    {
        succ=rightTree->data;
        rightTree=rightTree->left;
    }

    pair<int, int> p=make_pair(pred, succ);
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
    cout<<"Enter value of k:"<<endl;
    cin>>key;

    cout<<endl;

    int pred=pred_and_succ_in_bst_approach_2(root, key).first;
    cout<<"pred: "<<pred<<endl;

    int succ=pred_and_succ_in_bst_approach_2(root, key).second;
    cout<<"Succ: "<<succ<<endl;
}
// time complexity: o(n)
// space complexity: o(1)