#include<iostream>
#include<queue>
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
void flatten_binary_tree_to_linked_list(node* root)
{
    node* curr=root;
    node* pred;

    while (curr!=NULL)
    {
        // left child present
        if (curr->left!=NULL)
        {
            // firstly going left
            pred=curr->left;

            // then going right
            while (pred->right!=NULL)
            {
                pred=pred->right;
            }

            pred->right=curr->right;    // joining to right subtree (temp link creation)
            curr->right=curr->left;     // updating curr->right 
            curr->left=NULL;            // making curr->left equal to null
        }

        curr=curr->right;
    }
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    flatten_binary_tree_to_linked_list(root);
}
// time complexity: o(n)
// space complexity: o(1)