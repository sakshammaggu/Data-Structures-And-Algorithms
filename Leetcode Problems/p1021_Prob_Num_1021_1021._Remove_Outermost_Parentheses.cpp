class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans="";
        stack<char> st;
        string temp="";

        for (int i=0; i<s.length(); i++) {
            temp+=s[i];
            if (s[i]=='(') {
                st.push(s[i]);
            } else {
                st.pop();
                if (st.empty()) {
                    ans += temp.substr(1, temp.length() - 2); 
                    temp = ""; 
                }
            }
        }

        return ans;
    }
};