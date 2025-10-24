class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) 
    {
        long long score=0;

        priority_queue<long long> maxHeap;  // applying kth operation on max element

        for (int i=0; i<nums.size(); i++)
        {
            maxHeap.push(nums[i]);
        }

        // applying k oeprations
        while (k--)
        {
            long long top=maxHeap.top();
            maxHeap.pop();

            score+=top;

            top=ceil(top/3.0);
            maxHeap.push(top);
        }

        return score;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)