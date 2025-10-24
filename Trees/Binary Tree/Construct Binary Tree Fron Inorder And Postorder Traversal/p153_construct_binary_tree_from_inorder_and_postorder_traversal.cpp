#include<iostream>
#include<map>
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
void mapping_position_with_node(int in[], map<int, int> &m, int n)
{
    // mapping each node with its position
    for (int i=0; i<n; i++)
    {
        m[in[i]]=i;
    }
}
node* solve(int in[], int post[], int &index, int inorder_start, int inorder_end, int n, map<int, int> &m)
{
    // base case
    if ((index>0)||(inorder_start>inorder_end))
    {
        return NULL;
    }

    int element=post[index--];   // getting element from post[] and incrementing index
    node* root=new node(element);   // making node
    int position=m[element]; // finding position of that node in m<int, int>

    root->right=solve(in, post, index, position+1, inorder_end, n, m);  // calling for right
    root->left=solve(in, post, index, inorder_start, position-1, n, m); // calling for left
    
    return root;
}
node* build_tree_from_inorder_and_postorder_traversal_approach_1(int in[], int post[], int n)
{
    int post_order_index=n-1;  // declaring index that will traverse through post[]

    map<int, int> m;

    mapping_position_with_node(in, m, n);

    node* ans=solve(in, post, post_order_index, 0, n-1, n, m);   // getting root of tree
    return ans;
}
int main()
{
    int n;
    cout<<"Enter no. of nodes in tree:"<<endl;
    cin>>n;

    int in[n], post[n];
    for (int i=0; i<n; i++)
    {
        cout<<"Enter in[%i]:"<<endl;
        cin>>in[i];

        cout<<"Enter post[%i]:"<<endl;
        cin>>post[i];
    }
    
    node* root=build_tree_from_inorder_and_postorder_traversal_approach_1(in, post, n);
}
// time complexity: o(n log(n))
// space complexity: o(n)