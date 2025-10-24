class Solution {
public:
    static bool compare(string a, string b) {
        string s1=a+b;
        string s2=b+a;
        return s1>s2;
    }

    string largestNumber(vector<int>& nums) {
        // converting each element of nums into string
        vector<string> ans;
        for (int i=0; i<nums.size(); i++) {
            ans.push_back(to_string(nums[i]));
        }

        sort(ans.begin(), ans.end(), compare);  // sorting based on custom comparator

        if (ans[0]=="0") {
            return "0";
        }

        string res="";
        for (string x:ans) {
            res+=x;
        }

        return res;
    }
};

// time complexity: O(n*log(n))
// space complexity: O(n)