class Solution {
private:
    void bucketSort(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1) return;

        // Find the minimum and maximum elements
        int minVal = *min_element(nums.begin(), nums.end());
        int maxVal = *max_element(nums.begin(), nums.end());

        // Bucket size and number of buckets
        int bucketSize = max(1, (maxVal - minVal) / (n - 1));
        int bucketCount = (maxVal - minVal) / bucketSize + 1;

        vector<vector<int>> buckets(bucketCount);

        // Distribute numbers into buckets
        for (int num : nums) {
            int bucketIdx = (num - minVal) / bucketSize;
            buckets[bucketIdx].push_back(num);
        }

        // Sort individual buckets and concatenate them
        nums.clear();
        for (auto& bucket : buckets) {
            sort(bucket.begin(), bucket.end()); // You can use any sorting algorithm here
            nums.insert(nums.end(), bucket.begin(), bucket.end());
        }
    }
public:
    int maximumGap(vector<int>& nums) {
        if (nums.size()<2) return 0;
        if (nums.size()==2) return abs(nums[0]-nums[1]);

        bucketSort(nums);

        int maxDiff=-1e9;
        for (int i=1; i<nums.size(); i++) {
            int diff=nums[i]-nums[i-1];
            maxDiff=max(maxDiff, diff);
        }

        return maxDiff;
    }
};
// time complexity: O(n)
// space complexity: O(n)