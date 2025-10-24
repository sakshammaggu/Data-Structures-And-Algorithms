class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        string concatStr=s+s;
        string substring=concatStr.substr(1, concatStr.length()-2);
        bool isFind=substring.find(s)!=string::npos;
        return isFind;
    }
};
// time complexity: O(n)
// space complexity: O(n)