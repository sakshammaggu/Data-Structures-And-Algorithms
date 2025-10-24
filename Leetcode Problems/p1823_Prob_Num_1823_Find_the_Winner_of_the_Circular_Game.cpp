class Solution {
public:
    int findTheWinner(int n, int k) 
    {
        if (n==1 && k==1)
        {
            return 1;
        }

        // pushing elements from 1-n in queue
        queue<int> q;
        for (int i=1; i<=n; i++)
        {
            q.push(i);
        }

        // loop till q size is equal to 1
        while(q.size()!=1)
        {
            // pushing again the elements till k back into queue
            for (int i=1; i<k; i++)
            {
                int front=q.front();
                q.pop();
                q.push(front);
            }

            q.pop();    // popping the kth element
        }

        return q.front();
    }
};
// time complexity: O(n*k)
// space complexity: O(n)