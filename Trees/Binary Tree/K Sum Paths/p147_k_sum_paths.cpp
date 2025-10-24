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
void solve(node* root, int k, int &count, vector<int> path)
{
    // base case
    if (root==NULL)
    {
        return;
    }

    path.push_back(root->data); // pushing root data

    solve(root->left, k, count, path);  // calling for left
    solve(root->right, k, count, path); // calling for right

    // loop to find if sum in path vector is equal to k
    int sum=0;
    for (int i=path.size()-1; i>=0; i--)
    {
        sum+=path[i];

        if (sum==k)
        {
            count++;
        }
    }

    path.pop_back();    // popping back while returning
}
int k_sum_paths(node* root, int sum)
{
    if (root==NULL)
    {
        return 0;
    }

    vector<int> path;
    int count=0;
    solve(root, sum, count, path);
    return count;
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    int target;
    cout<<"Enter Sum Target:"<<endl;
    cin>>target;
    
    int ans=k_sum_paths(root, target);

    cout<<"Ans: "<<ans<<endl;
}
// time complexity: o(n^2)
// space complexity: o(n)