class Solution {
private:
    // function that will calculate frequency of each node, done inorder traversal
    void solve(TreeNode* root, map<int, int>& m)
    {
        if (root==NULL)
        {
            return;
        }

        solve(root->left, m);
        m[root->val]++;
        solve(root->right, m);
    }
public:
    vector<int> findMode(TreeNode* root) 
    {
        vector<int> ans;

        map<int, int> m;

        if (root==NULL)
        {
            return ans;
        }

        // if only root present in BST
        if (root->left==NULL && root->right==NULL)
        {
            ans.push_back(root->val);
            return ans;
        }

        solve(root, m);

        int maxi=1;

        for (auto x:m)
        {
            if (x.second>maxi)
            {
                maxi=x.second;
            }
        }

        // pushing modes
        for (auto x:m)
        {
            if (maxi!=1)
            {
                if (x.second==maxi)
                {
                    ans.push_back(x.first);
                }
            }
            else
            {
                ans.push_back(x.first);
            }
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)