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
    bool isUnival(TreeNode* root, int& n)
    {
        // preorder traversal (NLR)

        if (root==NULL)
            return true;

        // if value not found equal
        if (root->val!=n)
            return false;

        bool left=isUnival(root->left, n);
        bool right=isUnival(root->right, n);

        // if both true then returning true
        if (left && right)
            return true;
        
        return false;
    }
public:
    bool isUnivalTree(TreeNode* root) 
    {
        if (root==NULL)
        {
            return true;
        }

        int temp=root->val;

        bool ans=isUnival(root, temp);

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)