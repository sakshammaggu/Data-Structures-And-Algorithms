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
    void inorderTrav(TreeNode* root, vector<int>& v)
    {
        // base case
        if (root==NULL)
        {
            return;
        }

        inorderTrav(root->left, v); // L
        v.push_back(root->val); // N
        inorderTrav(root->right, v);    // R
    }
public:
    TreeNode* increasingBST(TreeNode* root) 
    {
        vector<int> in;
        inorderTrav(root, in);

        TreeNode* newRoot=new TreeNode(in[0]);  // making root node
        TreeNode* temp=newRoot;

        for (int i=1; i<in.size(); i++)
        {
            TreeNode* ptr=new TreeNode(in[i]);  // making new node for each element of inorder vector
            temp->left=NULL;
            temp->right=ptr;    // joining right part
            temp=ptr;   // updating temp
        }

        temp->right=NULL;

        return newRoot;
    }
};
// time complexity: o(n)
// space complexity: o(n)