class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) 
    {
        // pushing elements into maxHeap
        priority_queue<int> maxHeap;
        for (int i=0; i<nums.size(); i++)
        {
            maxHeap.push(nums[i]);
        }

        // removing elements till we get the kth largest element
        int cnt=1;
        while (cnt<k)
        {
            int top=maxHeap.top();
            maxHeap.pop();
            cnt++;
        }

        return maxHeap.top();
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)