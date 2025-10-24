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
private:
    void solve(TreeNode* &root, int& target)
    {
        // base case
        if (root==NULL)
            return;

        solve(root->left, target);  // calling for left
        solve(root->right, target); // calling for right

        // deleting leaf node
        if (root->val==target && root->left==NULL && root->right==NULL)
        {
            root=NULL;
            return;
        }
    }
public:
    TreeNode* removeLeafNodes(TreeNode* root, int target) 
    {
        // if root is null then returning null
        if (root==NULL)
            return root;

        solve(root, target);    // updating tree

        return root;
    }
};
// time complexity: O(n)
// space complexity: O(n)