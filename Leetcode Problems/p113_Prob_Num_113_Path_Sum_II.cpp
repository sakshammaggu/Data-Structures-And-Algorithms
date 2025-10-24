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
    void solve(TreeNode* root, int &targetSum, int sum, vector<vector<int>> &ans, vector<int> temp)
    {
        // base case
        if (root==NULL)
            return;

        sum+=root->val;
        temp.push_back(root->val);

        // if leaf node and sum is equal to targetSum
        if (root->left==NULL && root->right==NULL && sum==targetSum) {
            ans.push_back(temp);
            return;
        }

        solve(root->left, targetSum, sum, ans, temp);
        solve(root->right, targetSum, sum, ans, temp);

        temp.pop_back();    // backtrack
    }
public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int> temp;

        solve(root, targetSum, 0, ans, temp);
        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(h)