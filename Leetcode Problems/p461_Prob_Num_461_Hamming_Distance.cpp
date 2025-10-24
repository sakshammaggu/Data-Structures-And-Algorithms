class Solution {
public:
    int hammingDistance(int x, int y) {
        string xBinary = bitset<32>(x).to_string();
        string yBinary = bitset<32>(y).to_string();

        int cnt=0;

        for (int i=0; i<32; i++) {
            if (xBinary[i]!=yBinary[i]) {
                cnt++;
            }
        }

        return cnt;
    }
};
// time complexity: O(1)
// space complexity: O(1)