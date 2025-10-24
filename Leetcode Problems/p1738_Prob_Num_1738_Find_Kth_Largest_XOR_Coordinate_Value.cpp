class Solution {
public:
    int kthLargestValue(vector<vector<int>>& matrix, int k) 
    {
        if (matrix.size()==1 && k==1)
        {
            return matrix[0][0];
        }

        priority_queue<int> maxHeap;

        vector<int> v;

        for (int i = 0; i < matrix.size(); i++)
        {
            for (int j = 0; j < matrix[i].size(); j++)
            {
                if (i > 0)
                    matrix[i][j] ^= matrix[i - 1][j];

                if (j > 0)
                    matrix[i][j] ^= matrix[i][j - 1];

                if (i > 0 && j > 0)
                    matrix[i][j] ^= matrix[i - 1][j - 1];
                
                // Insert the XOR value into the maxHeap
                v.push_back(matrix[i][j]);
            }
        }

        for (int i=0; i<v.size(); i++)
        {
            maxHeap.push(v[i]);
        }

        int ans;
        while (!maxHeap.empty() && k--)
        {
            ans=maxHeap.top();
            maxHeap.pop();
        }

        if (maxHeap.empty())
            return 0;

        return ans;
    }
};
// time complexity: O(n^2)
// space complexity: O(n)