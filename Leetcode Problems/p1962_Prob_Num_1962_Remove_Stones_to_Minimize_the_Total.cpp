class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) 
    {
        /*
            logic is that to minimise the sum, we have to apply k operations 
            on the stone having maximum value to reduce it to minimum value
        */

        // pushing all elements in maxHeap
        priority_queue<int> maxHeap;
        for (int i=0; i<piles.size(); i++)
        {
            maxHeap.push(piles[i]);
        }

        // applying k operations on the largest value in each iteration
        while (!maxHeap.empty() && k--)
        {
            int top=maxHeap.top();
            maxHeap.pop();

            top-=floor(top/2);

            maxHeap.push(top);
        }

        int sum=0;

        // finding total sum
        while (!maxHeap.empty())
        {
            sum+=maxHeap.top();
            maxHeap.pop();
        }

        return sum;
    }
};
// time complexity: O(n*(log(n)))
// space complexity: O(n)