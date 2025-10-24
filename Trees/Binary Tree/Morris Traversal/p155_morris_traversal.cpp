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
void morris_traversal(node* root)
{
    // if root is null then returning nothing
    if (root==NULL)
    {
        return;
    }

    node* curr=root;    // declaring curr at root
    node* pred; // declaring pred to find predecessor

    // loop till curr gets NULL
    while (curr!=NULL)
    {
        // curr ka child not present
        if (curr->left==NULL)
        {
            cout<<curr->data<<" ";  // printing data
            curr=curr->right;   // going right
        }

        // if curr ka child present
        else
        {
            // first going left then going right till right is NULL to find the pred
            pred=curr->left;
            while (pred->right!=NULL && pred->right!=curr)
            {
                pred=pred->right;
            }

            // temp link creation
            if (pred->right==NULL)
            {
                pred->right=curr;
                curr=curr->left;
            }

            // temp link removed
            else
            {
                pred->right=NULL;
                cout<<curr->data<<" ";
                curr=curr->right;
            }
        }
    }
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    morris_traversal(root);
}
// time complexity: o(n)
// space complexity: o(1)