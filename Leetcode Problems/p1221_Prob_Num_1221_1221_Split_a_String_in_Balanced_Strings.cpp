class Solution {
public:
    int balancedStringSplit(string s) {
        int cntR=0, cntL=0, ans=0;
        
        for (char c:s) {
            if (c=='L') {
                cntL++;
            } else {
                cntR++;
            }

            if (cntL==cntR) {
                ans++;
                cntL=0;
                cntR=0;
            }
        }

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(1)