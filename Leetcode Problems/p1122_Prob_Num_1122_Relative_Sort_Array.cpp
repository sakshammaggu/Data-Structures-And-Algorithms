class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) 
    {
        // Frequency map to count occurrences of each element in arr1
        unordered_map<int, int> freq;
        for (int num : arr1)
            freq[num]++;
        
        // Result vector to store the sorted array
        vector<int> result;
        
        // Add elements to result based on the order in arr2
        for (int num : arr2) 
        {
            if (freq.count(num)) 
            {
                for (int i = 0; i < freq[num]; i++)
                    result.push_back(num);
                freq.erase(num);  // Remove the element after processing
            }
        }
        
        // Add remaining elements that were not in arr2
        vector<int> remaining;
        for (auto& [num, count] : freq) 
        {
            for (int i = 0; i < count; i++)
                remaining.push_back(num);
        }
        
        // Sort the remaining elements and add them to the result
        sort(remaining.begin(), remaining.end());
        result.insert(result.end(), remaining.begin(), remaining.end());
        
        return result;
    }
};
// time complexity: O(n^2)
// space complexity: O(n)