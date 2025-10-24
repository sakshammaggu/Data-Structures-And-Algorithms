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
    int height(TreeNode* root)
    {
        if (root==NULL)
            return INT_MAX;

        if (root->left==NULL && root->right==NULL)
            return 1;

        int left=height(root->left);
        int right=height(root->right);

        int ans=min(left, right)+1;
        return ans;
    }
public:
    int minDepth(TreeNode* root) 
    {
        if (root==NULL)
            return 0;
            
        int ans=height(root);

        if (ans==INT_MAX)
            return 0;

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)