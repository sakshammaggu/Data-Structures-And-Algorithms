class Solution {
private:
    void create_node_to_postion(vector<int>& inorder, map<int, int>& m) {
        for (int i = 0; i < inorder.size(); i++) {
            m[inorder[i]] = i;
        }
    }

    TreeNode* solve(vector<int>& inorder, vector<int>& preorder, int& index, int inorderStart, int inorderEnd, map<int, int>& m) {
        if (index >= preorder.size() || inorderStart > inorderEnd) {
            return nullptr;
        }

        int element = preorder[index++];
        TreeNode* root = new TreeNode(element);
        int position = m[element];

        root->left = solve(inorder, preorder, index, inorderStart, position - 1, m);
        root->right = solve(inorder, preorder, index, position + 1, inorderEnd, m);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preorderIndex = 0;
        map<int, int> m;
        create_node_to_postion(inorder, m);
        return solve(inorder, preorder, preorderIndex, 0, inorder.size() - 1, m);
    }
};
// time complexity: o(n)
// space complexity: o(n)