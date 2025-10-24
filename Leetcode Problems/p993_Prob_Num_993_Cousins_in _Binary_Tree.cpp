class Solution {
private:
    pair<int, int> findDepthAndParent(TreeNode* root, int n) {
        queue<TreeNode*> q;
        q.push(root);

        int parent = -1;
        int level = 0;

        while (!q.empty()) 
        {
            int size = q.size();
            bool found = false; // Flag to check if target node is found at current level

            for (int i = 0; i < size; i++) 
            {
                TreeNode* front = q.front();
                q.pop();

                if (front->left) 
                {
                    // updating parent if target found on left node
                    if (front->left->val == n) 
                    {
                        parent = front->val;
                        found = true;
                        break;
                    }

                    q.push(front->left);
                }

                if (front->right) 
                {
                    // updating parent if target found on right node
                    if (front->right->val == n) 
                    {
                        parent = front->val;
                        found = true;
                        break;
                    }

                    q.push(front->right);
                }
            }

            // If the target node is found, break out of the loop
            if (found)
                break; 

            level++;
        }

        return {level, parent};
    }

public:
    bool isCousins(TreeNode* root, int x, int y) 
    {
        if (root == NULL)
            return false;

        if (root->val == x || root->val == y)
            return false;

        pair<int, int> p1 = findDepthAndParent(root, x);
        int depth1 = p1.first;
        int parent1 = p1.second;

        pair<int, int> p2 = findDepthAndParent(root, y);
        int depth2 = p2.first;
        int parent2 = p2.second;

        return (depth1 == depth2 && parent1 != parent2);
    }
};
// time complexity: O(n)
// space complexity: O(n)