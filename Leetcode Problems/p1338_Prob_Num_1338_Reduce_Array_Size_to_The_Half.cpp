class Solution {
public:
    int minSetSize(vector<int>& arr) 
    {
        // finding freq of each no.
        map<int, int> freq;
        for (int i=0; i<arr.size(); i++)
        {
            freq[arr[i]]++;
        }

        // making maxHeap to store the frequencies of each element because to find min size of the set
        priority_queue<int> maxHeap;
        for (auto x:freq)
        {
            maxHeap.push(x.second);
        }

        int size=arr.size();
        int temp=arr.size();

        int ans=0;

        while (!maxHeap.empty())
        {
            if (temp<=(size/2))
            {
                break;
            }

            int top=maxHeap.top();
            maxHeap.pop();

            temp-=top;
            ans++;
        }

        return ans;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)