class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) 
    {
        // calculating occurences of the element in arr
        map<int, int> freq;
        for (int i=0; i<arr.size(); i++)
            freq[arr[i]]++;

        // calculating occurences of the occurrences
        map<int, int> uniqueOccurence;
        for (auto x:freq)
            uniqueOccurence[x.second]++;

        // if any occurence appeared more than once, its not unique
        for (auto y:uniqueOccurence)
            if (y.second>1)
                return false;

        return true;
    }
};
// time complexity: O(n)
// space complexity: O(n)