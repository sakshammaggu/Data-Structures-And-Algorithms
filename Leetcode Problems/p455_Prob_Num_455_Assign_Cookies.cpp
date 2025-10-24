class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) 
    {
        int countStudent=0;

        sort(g.begin(), g.end());   // sorting student vector
        sort(s.begin(), s.end());   // sorting cookies vector

        priority_queue<int, vector<int>, greater<int>> minHeap; // creating minheap

        // pushing all items of cookies vector into minheap
        for (int i=0; i<s.size(); i++)
        {
            minHeap.push(s[i]);
        }

        // traversing student vector
        for (int i=0; i<g.size(); i++)
        {
            if (minHeap.empty())
            {
                break;
            }

            int element=g[i];

            // loop till min heap gets emptied
            while (!minHeap.empty())
            {
                int top=minHeap.top();
                minHeap.pop();

                // if condition check true then cookie can be assigned
                if (element<=top)
                {
                    countStudent++;
                    break;
                }
            }
        }

        return countStudent;
    }
};
// time complexity: o(n log(n) + m log(m))
// space complexity: o(m)