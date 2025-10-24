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
    // finding each subtree sum
    int getSubtreeSum(TreeNode* root, map<int, int> &m)
    {
        if (root==NULL)
            return 0;

        int left=getSubtreeSum(root->left, m);
        int right=getSubtreeSum(root->right, m);

        int ans=left+right+root->val;

        m[ans]++;   // updating the frequency of subtree sum

        return ans;
    }
public:
    vector<int> findFrequentTreeSum(TreeNode* root) 
    {
        vector<int> v;

        map<int, int> m;

        int wholeTreeSubtreeSum=getSubtreeSum(root, m);

        int maxi=INT_MIN;

        // finding max element in map
        for (auto i:m)
        {
            maxi=max(maxi, i.second);
        }

        // when there is maxfreq of 1 then we push all the nodes
        if (maxi==1)
        {
            for (auto i:m)
            {
                v.push_back(i.first);
            }
        }

        else
        {
            // finding the elements whose has same max freq
            for (auto i:m)
            {
                if (i.second==maxi)
                {
                    v.push_back(i.first);
                }
            }
        }

        return v;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)