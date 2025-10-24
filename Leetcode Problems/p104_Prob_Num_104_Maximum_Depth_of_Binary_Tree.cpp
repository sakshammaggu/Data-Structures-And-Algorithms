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
    int findHeight(TreeNode* root)
    {
        if (root==NULL)
        {
            return 0;
        }

        int leftSubtree=findHeight(root->left);
        int rightSubtree=findHeight(root->right);

        int ans=max(leftSubtree, rightSubtree)+1;

        return ans;
    }
public:
    int maxDepth(TreeNode* root) 
    {
        if (root==NULL)
        {
            return 0;
        }

        int ans=findHeight(root);

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)