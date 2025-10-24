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
int find_position(int in[], int element, int n)
{
    // searching an element while traversing through in[]
    for (int i=0; i<n; i++)
    {
        // if found returning its position
        if (in[i]==element)
        {
            return i;
        }
    }
    return -1;
}
node* solve(int in[], int pre[], int &index, int inorder_start, int inorder_end, int n)
{
    // base case
    if ((index>=n)||(inorder_start>inorder_end))
    {
        return NULL;
    }

    int element=pre[index++];   // getting element from pre[] and incrementing index
    node* root=new node(element);   // making node
    int position=find_position(in, element, n); // finding position of that node in in[]

    root->left=solve(in, pre, index, inorder_start, position-1, n); // calling for left
    root->right=solve(in, pre, index, position+1, inorder_end, n);  // calling for right

    return root;
}
node* build_tree_from_inorder_and_preorder_traversal_approach_1(int in[], int pre[], int n)
{
    int pre_order_index=0;  // declaring index that will traverse through pre[]
    node* ans=solve(in, pre, pre_order_index, 0, n-1, n);   // getting root of tree
    return ans;
}
int main()
{
    int n;
    cout<<"Enter no. of nodes in tree:"<<endl;
    cin>>n;

    int in[n], pre[n];
    for (int i=0; i<n; i++)
    {
        cout<<"Enter in[%i]:"<<endl;
        cin>>in[i];

        cout<<"Enter pre[%i]:"<<endl;
        cin>>pre[i];
    }
    
    node* root=build_tree_from_inorder_and_preorder_traversal_approach_1(in, pre, n);
}
// time complexity: o(n^2)
// space complexity: o(n)