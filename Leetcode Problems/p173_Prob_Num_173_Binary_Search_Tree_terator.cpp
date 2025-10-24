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
class BSTIterator {
private:
    vector<int> inorder;
    int index;
public:
    BSTIterator(TreeNode* root) {
        inorderTrav(root, inorder);
        index=0;
    }

    void inorderTrav(TreeNode* root, vector<int> &v) {
        if (root==NULL)
            return;

        inorderTrav(root->left, v);
        v.push_back(root->val);
        inorderTrav(root->right, v);
    }
    
    int next() {
        int ans=inorder[index];
        index++;
        return ans;
    }
    
    bool hasNext() {
        if (index<inorder.size())
            return true;

        return false;
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */

// time complexity: O(n)
// space complexity: O(h)