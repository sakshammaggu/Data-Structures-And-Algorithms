class Solution {
private:
    int reverseDigit(int n)
    {
        string s=to_string(n);

        int temp=0;
        for (int i=s.length()-1; i>=0; i--)
        {
            temp=(temp*10)+(s[i]-'0');
        }

        return temp;
    }
public:
    int countDistinctIntegers(vector<int>& nums) 
    {
        int size=nums.size();

        for (int i=0; i<size; i++)
        {
            int temp=reverseDigit(nums[i]); // finding reverse of a no.
            nums.push_back(temp);   // adding it to arr
        }

        // removing duplicates from array after sorting it
        sort(nums.begin(), nums.end());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());

        return nums.size();
    }
};
// time complexity: O(n^2)
// space complexity: O(n)