/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
private:
    // finding parent of each node
    void addParent(TreeNode* root, unordered_map<TreeNode*, TreeNode*> &nodeToParent, TreeNode* parent)
    {
        // base case
        if (root==NULL)
            return;

        // if parent is null then parent becomes root
        if (parent==NULL)
            parent=root;

        // setting parent
        else
            nodeToParent[root]=parent;

        addParent(root->left, nodeToParent, root);  // calling for left
        addParent(root->right, nodeToParent, root); // calling for right
    }
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) 
    {
        // setting parent of each node
        unordered_map<TreeNode*, TreeNode*> nodeToParent;
        addParent(root, nodeToParent, NULL);

        unordered_map<TreeNode*, bool> visited; // to mark node visited

        // pushing root into queue
        queue<TreeNode*> q;
        q.push(target);

        // doing bfs traversal upwards, left and right till we get distance k
        while (k-- && !q.empty())
        {
            int size=q.size();

            for (int i=0; i<size; i++)
            {
                TreeNode* front=q.front();
                q.pop();
                
                visited[front]=true;

                // if left node and not visited
                if (front->left && !visited[front->left])
                {
                    q.push(front->left);
                }

                // if right node and not visited
                if (front->right && !visited[front->right])
                {
                    q.push(front->right);
                }

                // if parent node and its not visited
                if (nodeToParent[front] && !visited[nodeToParent[front]])
                {
                    q.push(nodeToParent[front]);
                }
            }
        }

        // rest of the elements into queue is our ans
        vector<int> ans;
        while (!q.empty())
        {
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)