// we did a level order traversal

class Solution{
    public:
    //Function to find the height of a binary tree.
    int height(struct Node* node)
    {
        queue<Node*> q;
        
        int level=0;
        
        q.push(node);
        q.push(NULL);
        
        while (!q.empty())
        {
            Node* temp=q.front();
            q.pop();
            
            // if NULL that means next level has been reached
            if (temp==NULL)
            {
                level++;
                if (!q.empty())
                {
                    q.push(NULL);
                }
            }
            else
            {
                if (temp->left!=NULL)
                {
                    q.push(temp->left);
                }
                if (temp->right!=NULL)
                {
                    q.push(temp->right);
                }
            }
        }
        
        return level;
    }
};
// time complexity: o(n);
// space complexity: o(n);