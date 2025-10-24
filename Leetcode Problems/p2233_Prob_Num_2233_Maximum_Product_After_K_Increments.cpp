class Solution {
public:
    int maximumProduct(vector<int>& nums, int k) 
    {
        // pushing elements into minheap
        priority_queue<int, vector<int>, greater<int>> minHeap;
        for (int i=0; i<nums.size(); i++)
        {
            minHeap.push(nums[i]);
        }

        // to maximise the product incrementing smaller elements more and more
        while (!minHeap.empty() && k--)
        {
            int top=minHeap.top();
            minHeap.pop();

            top++;
            minHeap.push(top);
        }

        long long product=1;
        while (!minHeap.empty())
        {
            product*=minHeap.top();
            product%=1000000007;
            minHeap.pop();
        }

        return product%1000000007;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)