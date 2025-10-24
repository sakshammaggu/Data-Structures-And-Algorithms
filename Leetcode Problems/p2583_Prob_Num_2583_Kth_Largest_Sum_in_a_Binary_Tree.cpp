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
    long long kthLargestLevelSum(TreeNode* root, int k) 
    {
        // level order traversal

        vector<long long int> v;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty())
        {
            long long int sum=0;

            int size=q.size();

            for (int i=0; i<size; i++)
            {
                TreeNode* front=q.front();
                q.pop();

                sum+=front->val;    // finding sum for each level

                if (front->left)
                    q.push(front->left);

                if (front->right)
                    q.push(front->right);
            }

            v.push_back(sum);
        }

        if (v.size()<k)
            return -1;

        sort(v.begin(), v.end(), greater<long long int>());   // sorting vector

        return v[k-1];
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)