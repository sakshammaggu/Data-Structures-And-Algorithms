#include<iostream>
#include<vector>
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
bool find_Kth_Ancestor(node* root, int nodeData, int k, vector<int>& path) 
{
    // if root is NULL then returning false
    if (root == NULL) 
    {
        return false;
    }

    path.push_back(root->data); // pushing root data

    // required node data found then it is the path and returning true
    if (root->data == nodeData) 
    {
        return true;
    }

    bool leftAns=find_Kth_Ancestor(root->left, nodeData, k, path);  // calling left
    bool rightAns=find_Kth_Ancestor(root->right, nodeData, k, path);    // calling right

    // if any true then returning true
    if ((leftAns)||(rightAns)) 
    {
        return true;
    }

    path.pop_back();    // popping out if it's not the required path
    return false;
}
int kth_ancestor_in_a_tree(node* root, int k, int node) 
{
    vector<int> path;

    // Node not found in the tree
    if (!find_Kth_Ancestor(root, node, k, path)) 
    {
        return -1; 
    }

    // k is larger than the number of ancestors
    if (k > path.size()-1 || path.empty()) 
    {
        return -1; 
    }

    return path[path.size() - k-1];
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    int target;
    cout<<"Enter Sum Target:"<<endl;
    cin>>target;
    
    int node;
    cout<<"Enter node: "<<endl;
    cin>>node;

    int ans=kth_ancestor_in_a_tree(root, target, node);
    cout<<"Ans: "<<ans<<endl;
}
// time complexity: o(n)
// space complexity: o(n)