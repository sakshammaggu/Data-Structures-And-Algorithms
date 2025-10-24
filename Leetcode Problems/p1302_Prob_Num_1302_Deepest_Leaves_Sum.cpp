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
public:
    int deepestLeavesSum(TreeNode* root) 
    {
        // using level order traversal

        if (root == NULL) 
        {
            return 0;
        }

        if (root->left==NULL && root->right==NULL)
        {
            return root->val;
        }

        queue<TreeNode*> q;
        q.push(root);
        int sum = 0;

        while (!q.empty()) 
        {
            int size = q.size();
            sum = 0;  // Reset sum for the current level

            for (int i = 0; i < size; i++) 
            {
                TreeNode* front = q.front();
                q.pop();

                sum += front->val;  // Accumulate the sum for the current level

                if (front->left != NULL) 
                {
                    q.push(front->left);
                }

                if (front->right != NULL) 
                {
                    q.push(front->right);
                }
            }
        }

        return sum;
    }
};
// time complexity: O(n)
// space complexity: O(n)