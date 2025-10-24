class Solution {
public:
    vector<long long> findPrefixScore(vector<int>& nums) 
    {
        int n=nums.size();

        vector<long long> conver(n);
        vector<long long> score(n);

        long long maxi=nums[0];

        long long sum=0;

        for (int i=0; i<n; i++)
        {
            long long temp=nums[i]; 

            maxi=max(maxi, temp);   // finding max(arr[0..i])

            conver[i]=temp+maxi;    // updating cover[i]

            sum+=conver[i]; // updating score sum

            score[i]=sum;   // updating score[i]
        }

        return score;
    }
};
// time complexity: O(n)
// space complexity: O(n)