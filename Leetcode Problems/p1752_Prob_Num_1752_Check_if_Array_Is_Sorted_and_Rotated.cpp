class Solution {
private:
    // function to check is vector is sorted or not
    int isSorted(vector<int> v) 
    {
        for (int i=0; i<v.size()-1; i++)
        {
            if (v[i]>v[i+1])
            {
                return false;
            }
        }

        return true;
    }
public:
    bool check(vector<int>& nums) 
    {
        // finding out value of x i.e the rotate count
        int rotateCount=0;
        for (int i=0; i<nums.size()-1; i++)
        {
            if (nums[i]>nums[i+1])
            {
                rotateCount=i+1;
                break;
            }
        }

        // pushing all the elements of nums into queue
        queue<int> q;
        for (int i=0; i<nums.size(); i++)
        {
            q.push(nums[i]);
        }

        // popping and pushing front element till rotateCount. 
        int cnt=0;
        while (cnt<rotateCount)
        {
            int temp=q.front();
            q.pop();
            q.push(temp);
            cnt++;
        }

        // transferring all the elements of queue into vector
        vector<int> isSortedVector;
        while (!q.empty())
        {
            isSortedVector.push_back(q.front());
            q.pop();
        }

        bool ans=isSorted(isSortedVector);  // checking if vector is sorted or not
        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)

// -------------------------------------------------------------------------------

class Solution {
public:

    bool solve(vector<int>&nums)
    {
        int n = nums.size();
        int cnt = 0;

        for(int i=1;i<n;i++)
        {
            if(nums[i-1] > nums[i])
            {
                cnt++;
            } 
        }

        if(nums[n-1] > nums[0])
        {
            cnt++;
        } 

        return cnt <= 1;
    }

    bool check(vector<int>& nums) {
        return solve(nums);
    }
};
// time complexity: O(n)
// space complexity: O(1)