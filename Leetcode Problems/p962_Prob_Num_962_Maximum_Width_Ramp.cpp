class Solution {
    public:
        int maxWidthRamp(vector<int>& nums) {
            int n = nums.size();
            stack<pair<int, int>> s;
    
            for (int i=0; i<n; i++) {
                if (s.empty() || s.top().first > nums[i]) {
                    s.push({nums[i], i});
                }
            }
    
            int ramp = 0; 
    
            for (int j=n-1; j>=0; j--) {
                while (!s.empty() && s.top().first <= nums[j]) {
                    ramp = max(ramp, j-s.top().second);
                    s.pop();
                }
            }
    
            return ramp;
        }
    };