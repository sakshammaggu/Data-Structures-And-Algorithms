class Solution {
public:
    string removeDuplicateLetters(string s) {
        map<char, bool> visited;
        map<char, int> lastIndex;
        stack<char> st;

        for (int i = 0; i < s.size(); ++i) {
            lastIndex[s[i]] = i;
        }

        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            if (!visited[c]) {
                while (!st.empty() && st.top() > c && lastIndex[st.top()] > i) {
                    visited[st.top()]=false;
                    st.pop();
                }
                st.push(c);
                visited[c]=true;
            }
        }

        string ans="";
        while (!st.empty()) {
            ans+=st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};