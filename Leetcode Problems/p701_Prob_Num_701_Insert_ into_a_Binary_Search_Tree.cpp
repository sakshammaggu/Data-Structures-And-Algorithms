/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
void solve(TreeNode* root, int val)
{
    // base case
    if (root==NULL)
    {
        return;
    }

    // we can only insert after the leaf node so searching for a right leaf node
    if (root->left==NULL && root->right==NULL)
    {
        TreeNode* temp=new TreeNode(val);   // making node

        // connecting the node to the left
        if (root->val>val)
        {
            root->left=temp;
        }

        // connecting the node to the right
        else
        {
            root->right=temp;
        }

        return;
    }

    // if root->left is NULL and root->right is not NULL
    else if (root->left==NULL && root->right!=NULL)
    {
        if (root->val>val)
        {
            TreeNode* temp=new TreeNode(val);   // making node
            root->left=temp;
            return;
        }
    }

    // if root->left is not NULL and root->right is NULL
    else if (root->left!=NULL && root->right==NULL)
    {
        if (root->val<val)
        {
            TreeNode* temp=new TreeNode(val);   // making node
            root->right=temp;
            return;
        }
    }

    if (root->val>val)
    {
        solve(root->left, val); // going left
    }
    else
    {
        solve(root->right, val);    // else going right
    }
}
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) 
    {
        if (root==NULL)
        {
            TreeNode* temp=new TreeNode(val);   // making node
            root=temp;
            return root;
        }
        
        solve(root, val);

        return root;
    }
};
// time complexity: o(log(n))
// space complexity: o(n)