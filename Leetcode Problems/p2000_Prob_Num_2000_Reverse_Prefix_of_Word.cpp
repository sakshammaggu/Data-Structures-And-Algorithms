class Solution {
public:
    string reversePrefix(string word, char ch) {
        int charIndex=-1;
        for (int i=0; i<word.length(); i++) {
            if (word[i]==ch) {
                charIndex=i;
                break;
            }
        }

        if (charIndex==-1) return word;

        string ans="";
        for (int i=charIndex; i>=0; i--) {
            ans+=word[i];
        }
        for (int i=charIndex+1; i<word.length(); i++) {
            ans+=word[i];
        }

        return ans;
    }
};