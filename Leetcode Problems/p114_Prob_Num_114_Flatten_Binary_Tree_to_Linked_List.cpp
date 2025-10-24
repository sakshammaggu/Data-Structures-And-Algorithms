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
    TreeNode* flattenTree(TreeNode* root)
    {
        if (root==NULL)
            return NULL;
        
        TreeNode* leftTail=flattenTree(root->left);
        TreeNode* rightTail=flattenTree(root->right);

        if (leftTail) {
            leftTail->right=root->right;
            root->right=root->left;
            root->left=NULL;
        }

        if (rightTail) 
            return rightTail;
        if (leftTail) 
            return leftTail;

        return root;
    }
public:
    void flatten(TreeNode* root) 
    {
        TreeNode* temp=flattenTree(root);
    }
};