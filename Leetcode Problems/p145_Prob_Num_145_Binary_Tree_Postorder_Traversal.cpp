class Solution {
private:
    void solve(TreeNode* root, vector<int> &v)
    {
        // base case
        if (root==NULL)
        {
            return;
        }

        solve(root->left, v);   // calling for left
        solve(root->right, v);  // calling for right
        v.push_back(root->val); // pushing node data
    }
public:
    vector<int> postorderTraversal(TreeNode* root) 
    {
        // LRN

        vector<int> v;
    
        solve(root, v);
        return v;
    }
};
// time complexity: o(n)
// space complexity: o(n)