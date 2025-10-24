#include<iostream>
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
int kth_smallest_element_in_bst_approach_3_using_morris_traversal(node* root, int k)
{
    int count=0;    // declaring count to check if we reached the k

    int kSmall;     // this will be the kth smallest

    node* curr=root;

    // loop till curr is null
    while (curr!=NULL)
    {
        // if curr left child is not there
        if (curr->left==NULL)
        {
            count++;    // incrementing count
            if (count==k)
            {
                kSmall=curr->data;  // updating kSmall
            }

            curr=curr->right;
        }

        // if curr left child is there
        else
        {
            // finding pred by firstly going left then going right till we reached null
            node* pred=curr->left;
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

            // temp link removal
            else
            {
                pred->right=NULL;

                count++;    // incrementing count
                if (count==k)
                {
                    kSmall=curr->data;  // updating kSmall
                }

                curr=curr->right;
            }
        }
    }

    return kSmall;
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

    int k;
    cout<<"Enter value of k:"<<endl;
    cin>>k;

    cout<<endl;

    int ans=kth_smallest_element_in_bst_approach_3_using_morris_traversal(root, k);
    cout<<"kth smallest element: "<<ans<<endl;
}
// time complexity: o(n)
// space complexity: o(1)