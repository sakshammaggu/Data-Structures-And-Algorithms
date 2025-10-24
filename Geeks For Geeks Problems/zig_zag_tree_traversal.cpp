class Solution{
    public:
    //Function to store the zig zag order traversal of tree in a list.
    vector <int> zigZagTraversal(Node* root)
    {
    	// based on the level order traversal

        vector<int> ans;

        queue<Node*> q; // declaring queue to store the nodes of the tree
        q.push(root);   // initally pushing root
        q.push(NULL);   // pushing NULL
    
        deque<Node*> dq;    // declaring deque to store the left and right nodes of the current node in the tree based on our preference
    
        int level=0;    // declaring level while traversing through different levels
    
        // loop till q gets emptied
        while (!q.empty())
        {
            // if q ka front is NULL then we have reached the end of the level
            if (q.front()==NULL)
            {
                q.pop();    // popping out
    
                level++;    // incrementing level
    
                // if still q not empty then pushing NULL
                if (!q.empty())
                {
                    q.push(NULL);
                }
            }
    
            // if q ka front is not NULL
            else
            {
                // if level is odd, we will traverse from right to left
                if (level%2!=0)
                {
                    // loop till we get q ka front = NULL
                    while (q.front()!=NULL)
                    {
                        Node* temp1=q.front();  // taking front element
                        q.pop();                // popping out
    
                        ans.push_back(temp1->data); // printing the node data
    
                        // if temp ka right != NULL, then pushing into dq
                        if (temp1->right!=NULL)
                        {
                            dq.push_front(temp1->right);
                        }
    
                        // if temp ka left != NULL, then pushing into dq
                        if (temp1->left!=NULL)
                        {
                            dq.push_front(temp1->left);
                        }
                    }
    
                    // pushing all elements of deque dq into queue q
                    while (!dq.empty())
                    {
                        q.push(dq.front());
                        dq.pop_front();
                    }
                }
    
                // if level is even or level is 0, we will traverse from left to right
                else
                {
                    // loop till we get q ka front = NULL
                    while (q.front()!=NULL)
                    {
                        Node* temp2=q.front();  // taking front element
                        q.pop();                // popping out
    
                        ans.push_back(temp2->data); // printing the node data
    
                        // pushing all elements of deque dq into queue q
                        if (temp2->left!=NULL)
                        {
                            dq.push_front(temp2->left);
                        }
    
                        // if temp ka right != NULL, then pushing into dq
                        if (temp2->right!=NULL)
                        {
                            dq.push_front(temp2->right);
                        }
                    }
    
                    // pushing all elements of deque dq into queue q
                    while (!dq.empty())
                    {
                        q.push(dq.front());
                        dq.pop_front();
                    }
                }
            }
        }
        
        return ans;
    }
};
// time complexity: o(n)->average, o(n^2)->worst_case(skewed tree)
// space complexity: o(n)