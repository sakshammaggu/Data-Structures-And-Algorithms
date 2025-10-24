// compare function to revert the minheap to maxheap
class compare {
public:
    bool operator()(const pair<int, int> &p1, const pair<int, int> &p2)
    {
        return p1.second<p2.second;
    }
};

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        // finding freq of all elements in nums
        map<int, int> freq;
        for (int i=0; i<nums.size(); i++)
        {
            freq[nums[i]]++;
        }

        // pushing all the pairs in map into maxheap
        priority_queue<pair<int, int>, vector<pair<int, int>>, compare> maxHeap; 
        for (auto i:freq)
        {
            maxHeap.push({i.first, i.second});
        }

        vector<int> ans;
        while (!maxHeap.empty() && k--)
        {
            // top k will be our ans
            pair<int, int> top=maxHeap.top();
            maxHeap.pop();

            ans.push_back(top.first);
        }

        return ans;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)

// ------------------------------------------------------------------------------------------

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        // finding freq of each element
        unordered_map<int, int> freq;
        for (int i=0; i<nums.size(); i++)
        {
            freq[nums[i]]++;
        }

        vector<vector<int>> container(nums.size()+1);   

        // storing set of elements according to their freq. if any more than two elements have same freq then storing it in same vector
        for (auto x:freq)
        {
            container[x.second].push_back(x.first); // indexes of container are frequencies
        }

        // pushing top k elements
        vector<int> ans;
        for (int i=container.size()-1; i>=0; i--)
        {
            if (ans.size()>=k)
                break;

            if (!container[i].empty())
                ans.insert(ans.end(), container[i].begin(), container[i].end());
        }

        return ans;
    }
};
// time complexity: O(n+k)
// space complexity: O(n+k)