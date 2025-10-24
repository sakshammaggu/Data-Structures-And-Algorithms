class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) 
    {
        // pushing all the elements into q
        queue<int> q;
        for (int i=0; i<nums.size(); i++)
        {
            q.push(nums[i]);
        }

        // marking all the elements of nums visited as false
        unordered_map<int, bool> visited;
        for (int i=0; i<nums.size(); i++)
        {
            visited[nums[i]]=false;
        }

        // loop till queue gets emptied
        vector<vector<int>> ans;
        while (!q.empty())
        {
            int size=q.size();
            vector<int> v;

            // loop till size of queue
            for (int i=0; i<size; i++)
            {
                // taking front element
                int temp=q.front();
                q.pop();

                // if it is not visited
                if (!visited[temp])
                {
                    v.push_back(temp);  // pushing into vector
                    visited[temp]=true; // marking it true
                }

                // if it is visited
                else
                {
                    q.push(temp);   // pushing into q
                }
            }

            // loop till the new size of queue
            int newSize=q.size();
            for (int i=0; i<newSize; i++)
            {
                int front=q.front();
                q.pop();
                visited[front]=false;   // marking all elements of queue false
                q.push(front);
            }

            ans.push_back(v);   // pushing vector into our ans vector
        }

        return ans;
    }
};
// time complexity: O(n^2)
// space complexity: O(n)

// -----------------------------------------------------------------------------------------------

