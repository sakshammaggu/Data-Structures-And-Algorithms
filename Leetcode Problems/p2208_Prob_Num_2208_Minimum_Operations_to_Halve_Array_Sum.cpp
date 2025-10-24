class Solution {
public:
    int halveArray(vector<int>& nums) 
    {
        double iniSum=0;    // initial sum
        priority_queue<double> pq;  // maxheap

        // updating total sum and pushing all elements to maxheap
        for (int i=0; i<nums.size(); i++)
        {
            iniSum+=nums[i];
            pq.push(nums[i]);
        }

        double newSum=iniSum;  

        double halfSum=iniSum/2;    // half sum of the total sum of array

        int count=0;

        // loop till we reduce sum of nums by at least half.
        while (iniSum-newSum<halfSum)
        {
            // top element
            double top=pq.top();
            pq.pop();

            newSum-=top;    // removing from newSum

            top/=2; // reduce it to exactly half the number

            newSum+=top;    // adding new number

            pq.push(top);

            count++;    // no. of operation
        }

        return count;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)