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
    bool solve(TreeNode* root1, TreeNode* root2) {
        if (root1 == NULL && root2 == NULL) 
            return true;

        if ((root1 == NULL && root2 != NULL) || (root1 != NULL && root2 == NULL) || (root1->val != root2->val))
            return false;

        bool notFlipped = solve(root1->left, root2->left) && solve(root1->right, root2->right);
        bool flipped = solve(root1->left, root2->right) && solve(root1->right, root2->left);

        return notFlipped || flipped;
    }
public:
    bool flipEquiv(TreeNode* root1, TreeNode* root2) {
        int ans = solve(root1, root2);
        return ans;
    }
};

// time complexity: O(n)
// space complexity: O(n)