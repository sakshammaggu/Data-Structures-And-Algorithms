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
    // function for inorder traversal
    void inorderTrav(TreeNode* root, vector<int>& v)
    {
        if (root==NULL)
        {
            return;
        }

        inorderTrav(root->left, v); // L
        v.push_back(root->val); // N
        inorderTrav(root->right, v);   //R
    }
    // function for merging two sorted arrays
    void mergeTwoSortedArray(vector<int>& v1, vector<int>& v2, vector<int>& ans)
    {
        int i=0; int j=0;

        while (i<v1.size() && j<v2.size())
        {
            if (v1[i]<v2[j])
            {
                ans.push_back(v1[i]);
                i++;
            }
            else
            {
                ans.push_back(v2[j]);
                j++;
            }
        }

        while (i<v1.size())
        {
            ans.push_back(v1[i]);
            i++;
        }

        while (j<v2.size())
        {
            ans.push_back(v2[j]);
            j++;
        }
    }
public:
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) 
    {
        vector<int> inorder1;
        inorderTrav(root1, inorder1);

        vector<int> inorder2;
        inorderTrav(root2, inorder2);

        if (inorder1.empty())
        {
            return inorder2;
        }

        if (inorder2.empty())
        {
            return inorder1;
        }

        vector<int> mergeArray;
        mergeTwoSortedArray(inorder1, inorder2, mergeArray);

        return mergeArray;
    }
};
// time complexity: o(m+n)
// space complexity: o(m+n)