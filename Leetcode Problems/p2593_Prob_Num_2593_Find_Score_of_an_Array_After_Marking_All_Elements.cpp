class Solution {
private:
    // to check that if curr index is in range or not
    bool isIndexInRange(int index, int &size)
    {
        if (index>=0 && index<size)
            return true;

        return false;
    }
public:
    long long findScore(vector<int>& nums) 
    {
        int size=nums.size();

        long long score=0;

        // minheap of <nums, index>
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;

        // pushing elements in minheap
        for (int i=0; i<nums.size(); i++)
        {
            minHeap.push({nums[i], i});
        }

        map<int, bool> visited;  // <index, bool> to check is element is visited or not

        // loop till we iterate over all elements
        while (!minHeap.empty())
        {
            // getting top element
            pair<int, int> top=minHeap.top();
            minHeap.pop();

            int num=top.first;
            int index=top.second;

            // if that index is visited then continue
            if (visited[index])
                continue;
            
            score+=num;

            visited[index]=true;    // marking that index true

            // marking its adjacent indexes true
            if (isIndexInRange(index-1, size) && !visited[index-1])
                visited[index-1]=true;
            if (isIndexInRange(index+1, size) && !visited[index+1])
                visited[index+1]=true;
        }

        return score;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)