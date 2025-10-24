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
    void convertToGst(TreeNode* root, int &sum)
    {
        if (root==NULL)
        {
            return;
        }

        convertToGst(root->right, sum); // going right because in right of bst there is greatest no.

        int currRootVal=root->val;
        root->val+=sum;   // original key plus the sum
        sum+=currRootVal;

        convertToGst(root->left, sum);  // going in left subtree
    }
public:
    TreeNode* bstToGst(TreeNode* root) 
    {
        int sum=0;
        convertToGst(root, sum);
        return root;
    }
};
// time complexity: O(n)
// space complexity: O(height)