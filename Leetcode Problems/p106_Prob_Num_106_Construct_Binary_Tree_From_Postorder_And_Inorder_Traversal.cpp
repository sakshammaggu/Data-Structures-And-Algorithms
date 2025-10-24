lass Solution {
private:
    void create_node_to_postion(vector<int>& inorder, map<int, int>& m) 
    {
        for (int i = 0; i < inorder.size(); i++) 
        {
            m[inorder[i]] = i;
        }
    }

    TreeNode* solve(vector<int>& inorder, vector<int>& postorder, int& index, int inorderStart, int inorderEnd, map<int, int>& m) 
    {
        if (index < 0 || inorderStart > inorderEnd) 
        {
            return nullptr;
        }

        int element = postorder[index--];
        TreeNode* root = new TreeNode(element);
        int position = m[element];

        root->right = solve(inorder, postorder, index, position + 1, inorderEnd, m);
        root->left = solve(inorder, postorder, index, inorderStart, position - 1, m);

        return root;
    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) 
    {
        int postorderIndex = postorder.size()-1;
        map<int, int> m;
        create_node_to_postion(inorder, m);
        return solve(inorder, postorder, postorderIndex, 0, inorder.size() - 1, m);
    }
};
// time complexity: o(n)
// space complexity: o(n)