class Solution {
private:
    // function to calculate the inorder traversal
    void inorder(TreeNode* root, vector<int> &v)
    {
        if (root==NULL)
        {
            return;
        }

        inorder(root->left, v); // L
        v.push_back(root->val); // N
        inorder(root->right, v);    // R
    }
public:
    bool isValidBST(TreeNode* root) 
    {
        // property is that inorder of BST is always sorted

        vector<int> v;
        inorder(root, v);

        for (int i=0; i<v.size()-1; i++)
        {
            // if not sorted i.e greater then returning false
            if (v[i]>=v[i+1])
            {
                return false;
            }
        }

        return true;
    }
};
// time complexity: o(n)
// space complexity: o(n)