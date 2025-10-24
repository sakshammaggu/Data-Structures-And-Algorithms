class Solution {
public:
    vector<int> numberGame(vector<int>& nums) 
    {
        priority_queue<int> minHeap;    // declaring minheap

        // pushing elements into minheap
        for (int i=0; i<nums.size(); i++)
        {
            minHeap.push(nums[i]);
        }

        vector<int> ans;
        while (!minHeap.empty())
        {
            // num removed by alice
            int numRemovedByAlice=minHeap.top();
            minHeap.pop();

            // num removec by bob
            int numRemovedByBob=minHeap.top();
            minHeap.pop();

            ans.push_back(numRemovedByBob);
            ans.push_back(numRemovedByAlice);
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)

// ----------------------------------------------------------------------------------------

class Solution {
public:
    vector<int> numberGame(vector<int>& nums) 
    {
        sort(nums.begin(), nums.end());
        for(int i=0; i<nums.size(); i+=2) swap(nums[i], nums[i+1]);
        return nums;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(1)