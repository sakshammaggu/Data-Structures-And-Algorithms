class Solution {
public:
    void rotate(vector<int>& nums, int k) 
    {
        if (nums.size()==1)
        {
            return;
        }

        if (k==nums.size())
        {
            return;
        }

        if (k>nums.size())
        {
            for (int i=0; i<k-nums.size(); i++)
            {
                nums.insert(nums.begin(), nums[nums.size()-1]);
                nums.pop_back();
            }
            return;
        }

        reverse(nums.begin(), nums.end());  // reversing whole vector

        reverse(nums.begin(), nums.begin()+k);  // reversing first k elements of vector

        reverse(nums.begin()+k, nums.end());    // reversing rest n-k elements of vector
    }
};
// time complexity: o(n^2)
// space complexity: o(1)

// ----------------------------------------------------------------------------------------

class Solution {
public:
    void rotate(vector<int>& nums, int k) 
    {
        if (k==0)
        {
            return;
        }

        if (nums.size()==k)
        {
            return;
        }

        // pushing all the elements into dq
        deque<int> dq;
        for (int i=0; i<nums.size(); i++)
        {
            dq.push_back(nums[i]);
        }

        // rotating by k
        int cnt=0;
        while (cnt<k)
        {
            int temp=dq.back();
            dq.pop_back();
            dq.push_front(temp);
            cnt++;
        }

        // pushing elem from deque to vector
        nums.clear();
        while (!dq.empty())
        {
            int front=dq.front();
            dq.pop_front();
            nums.push_back(front);
        }
    }
};
// time complexity: o(n)
// space complexity: o(n)