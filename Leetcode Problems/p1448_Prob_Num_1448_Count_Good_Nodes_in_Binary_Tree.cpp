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
    int solve(TreeNode* root, int maxi)
    {
        if (root==NULL)
            return 0;

        int cnt=0;

        // finding good node
        if (root->val>=maxi)
        {
            cnt=1;
            maxi=root->val;
        }

        maxi=max(maxi, root->val);  // updating maxi

        int left=solve(root->left, maxi);   // calling for left
        int right=solve(root->right, maxi);  // calling for right

        int ans=left+right+cnt;

        return ans;
    }
public:
    int goodNodes(TreeNode* root) 
    {
        /*
            our approach is that we find max no. in path from root to node X.
            if our curr nodeVal>=maxi, then we can say that its a good node
        */

        // if empty tree
        if (root==NULL)
            return 0;

        int maxi=root->val; // initially our max no. is rootNodeVal

        int ans=solve(root, maxi);

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)