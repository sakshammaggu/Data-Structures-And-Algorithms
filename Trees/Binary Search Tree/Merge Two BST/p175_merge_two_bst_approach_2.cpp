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
void convertBstIntoSortedLL(node* root, node* &head)
{
    if (root==NULL)
    {
        return;
    }

    convertBstIntoSortedLL(root->right, head);
    root->left=NULL;
    root->right=head;
    convertBstIntoSortedLL(root->left, head);
}
node* mergeTwoSortedLL(node* head1, node* head2)
{
    node* head=NULL;
    node* tail=NULL;

    while (head1!=NULL && head2!=NULL)
    {
        if (head1->data < head2->data)
        {
            if (head==NULL)
            {
                head=head1;
                tail=head1;
                head1=head1->right;
            }
            else
            {
                tail->right=head1;
                tail=head1;
                head1=head1->right;
            }
        }
        else
        {
            if (head==NULL)
            {
                head=head2;
                tail=head2;
                head2=head2->right;
            }
            else
            {
                tail->right=head2;
                tail=head2;
                head2=head2->right;
            }
        }
    }

    while (head1!=NULL)
    {
        tail->right=head1;
        tail=head1;
        head1=head1->right;
    }

    while (head2!=NULL)
    {
        tail->right=head2;
        tail=head2;
        head2=head2->right;
    }

    return head;
}
node* convertSortedLLToBst(node* &head, int n)
{
    if (n<=0 || head==NULL)
    {
        return NULL;
    }

    node* left=convertSortedLLToBst(head, n/2);

    node* root=head;
    root->left=left;
    head=head->right;
    
    node* right=convertSortedLLToBst(head, n-n/2-1);

    root->right=right;

    return root;
}
int lengthOfLL(node* head)
{
    int count=0;
    node* temp=head;

    while (temp!=NULL)
    {
        count++;
        temp=temp->right;
    }

    return count;
}
node* merge_two_bst_approach_2(node* root1, node* root2)
{
    node* head1=NULL;
    convertBstIntoSortedLL(root1, head1);
    head1->left=NULL;

    node* head2=NULL;
    convertBstIntoSortedLL(root2, head2);
    head2->left=NULL;

    node* head=mergeTwoSortedLL(head1, head2);

    int count=lengthOfLL(head);

    return convertSortedLLToBst(head, count);
}
void inorderTrav(node* root)
{
    if (root==NULL)
    {
        return;
    }

    inorderTrav(root->left);    // L
    cout<<root->data<<" ";       // N
    inorderTrav(root->right);   // R
}
int main()
{
    cout<<"Enter Node1 data:"<<endl;
        
    // creating bst1
    int data1;
    cin>>data1;

    node* root1=NULL;
    while (data1!=-1)
    {
        root1=creation_of_bst(root1, data1);
        cin>>data1;
    }

    cout<<endl;

    cout<<"Enter Node2 data:"<<endl;

    // creating bst2
    int data2;
    cin>>data2;

    node* root2=NULL;
    while (data2!=-1)
    {
        root2=creation_of_bst(root2, data2);
        cin>>data2;
    }

    cout<<endl;

    node* newRoot=merge_two_bst_approach_2(root1, root2);
    inorderTrav(newRoot);
}
// time complexity: o(m+n)
// space complexity: o(h1+h2)