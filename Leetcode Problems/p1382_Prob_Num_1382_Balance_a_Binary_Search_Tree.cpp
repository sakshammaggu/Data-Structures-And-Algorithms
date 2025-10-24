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
    void inorderTrav(TreeNode* root, vector<int> &inorder) {
        if (root==NULL)
            return;

        inorderTrav(root->left, inorder);
        inorder.push_back(root->val);
        inorderTrav(root->right, inorder);
    }
    TreeNode* createBSTFromSortedInorder(int low, int high, vector<int> &inorder) {
        if (low > high)
            return NULL;

        int mid=low+(high-low)/2;
        TreeNode* root=new TreeNode(inorder[mid]);

        root->left=createBSTFromSortedInorder(low, mid-1, inorder);
        root->right=createBSTFromSortedInorder(mid+1, high, inorder);

        return root;
    }
public:
    TreeNode* balanceBST(TreeNode* root) {
        vector<int> inorder;
        inorderTrav(root, inorder);

        int n=inorder.size();
        TreeNode* newRoot=createBSTFromSortedInorder(0, n-1, inorder);
        return newRoot;
    }
};
// time complexity: O(n)
// space complexity: O(n)