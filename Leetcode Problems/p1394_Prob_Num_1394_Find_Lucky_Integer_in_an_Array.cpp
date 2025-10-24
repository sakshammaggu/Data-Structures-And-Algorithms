class Solution {
private:
    // function that will count the frequency of each element
    void countFrequency(vector<int>& arr, map<int, int>& frequency)
    {
        for (int i=0; i<arr.size(); i++)
        {
            frequency[arr[i]]++;
        }
    }
public:
    int findLucky(vector<int>& arr) 
    {
        int ans=INT_MIN;   

        map<int, int> frequency;
        countFrequency(arr, frequency);

        // traversing through map
        for (auto x:frequency)
        {
            // if frequency equal to number
            if (x.first==x.second)
            {
                ans=max(ans, x.first);  // updating ans
            }
        }

        if (ans==INT_MIN)
        {
            return -1;
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)