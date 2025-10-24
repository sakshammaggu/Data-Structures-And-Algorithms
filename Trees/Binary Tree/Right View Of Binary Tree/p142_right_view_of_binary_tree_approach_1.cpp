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
void solve(node* root, vector<int> &ans, int level)
{
    // base case
    if (root==NULL)
    {
        return;
    }

    // if this condition is true then we have reached a new level and then pushing data of the very first node in vector
    if (level==ans.size())
    {
        ans.push_back(root->data);
    }

    solve(root->right, ans, level+1);    // calling for right
    solve(root->left, ans, level+1);    // calling for left
}
vector<int> right_view_of_binary_tree_approach_1_using_recursion(node* root)
{
    vector<int> ans;

    if (root==NULL)
    {
        return ans;
    }

    solve(root, ans, 0);

    return ans;
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    vector<int> answer=right_view_of_binary_tree_approach_1_using_recursion(root);

    for (int i=0; i<answer.size(); i++)
    {
        cout<<answer[i]<<" ";
    }
}
// time complexity: o(n)
// space complexity: o(n)