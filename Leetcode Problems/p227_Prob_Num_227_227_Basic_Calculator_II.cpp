class Solution {
public:
    int calculate(string s) 
    {
        int currNum=0;
        char prevOp='+';

        stack<int> st;

        for (int i=0; i<s.length(); i++) {
            char ch=s[i];

            if (isdigit(ch)) {
                currNum=(currNum*10) + (ch-'0');
            }

            if (!isdigit(ch) && ch!=' ' || i==s.length()-1) {
                if (prevOp=='+') {
                    st.push(currNum);
                } else if (prevOp=='-') {
                    st.push(-currNum);
                } else if (prevOp=='*') {
                    int temp=st.top()*currNum;
                    st.pop();
                    st.push(temp);
                } else if (prevOp=='/') {
                    int temp=st.top()/currNum;
                    st.pop();
                    st.push(temp);
                }

                prevOp=ch;
                currNum=0;
            }
        }

        int ans=0;
        while (!st.empty()) {
            ans+=st.top();
            st.pop();
        }

        return ans;
    }
};
// time complexity: O(n)
// time complexity: O(n)