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
    // finding height of tree
    int height(TreeNode* root)
    {
        if (root==NULL)
            return 0;

        int left=height(root->left);
        int right=height(root->right);

        int ans=max(left, right)+1;

        return ans;
    }

    bool isBalance(TreeNode* root)
    {
        if (root==NULL)
            return true;

        bool left=isBalance(root->left);    // calling for left
        bool right=isBalance(root->right);  // calling for right
        bool cond=(abs(height(root->left)-height(root->right))<=1); // condition for height balanced

        if (left && right && cond)
            return true;

        return false;
    }
public:
    bool isBalanced(TreeNode* root) 
    {
        if (root==NULL)
            return true;

        bool ans=isBalance(root);

        return ans;
    }
};
// time complexity: O(n^2)
// space complexity: O(n)