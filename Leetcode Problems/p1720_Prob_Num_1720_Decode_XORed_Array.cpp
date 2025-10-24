class Solution {
public:
    vector<int> decode(vector<int>& encoded, int first) 
    {
        vector<int> originalArray;
        originalArray.push_back(first);

        for (int i=0; i<encoded.size(); i++)
        {
            int temp=originalArray[i]^encoded[i];   // values of original array will be the xor of previous value and the value present in the encoded vector
            
            originalArray.push_back(temp);
        }

        return originalArray;
    }
};
// time complexity: O(n)
// space complexity: O(n)