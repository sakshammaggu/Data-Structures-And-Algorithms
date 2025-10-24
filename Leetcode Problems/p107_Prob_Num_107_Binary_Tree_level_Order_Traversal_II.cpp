class Solution {
public:
    vector<vector<int>> levelOrderBottom(TreeNode* root) 
    {
        vector<vector<int>> ans;

        if (root==NULL)
        {
            return ans;
        }

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty())
        {
            int size=q.size();
            vector<int> v;

            for (int i=0; i<size; i++)
            {
                TreeNode* front=q.front();
                q.pop();

                v.push_back(front->val);

                if (front->left!=NULL)
                {
                    q.push(front->left);
                }

                if (front->right!=NULL)
                {
                    q.push(front->right);
                }
            }

            ans.push_back(v);
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)