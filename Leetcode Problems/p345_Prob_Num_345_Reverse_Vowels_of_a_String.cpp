class Solution {
private:
    // function that will check is its the vowel or not
    bool isVowel(char ch)
    {
        if ((ch=='a' || ch=='A') || (ch=='e' || ch=='E') || (ch=='i' || ch=='I') || (ch=='o' || ch=='O') || (ch=='u' || ch=='U'))
        {
            return true;
        }

        return false;
    }

    // function to put all the stacks into stack
    void putting_vowels_into_stack(string s, stack<char>& st)
    {
        for (int i=0; i<s.length(); i++)
        {
            if (isVowel(s[i]))
            {
                st.push(s[i]);
            }
        }
    }
public:
    string reverseVowels(string s) 
    {
        stack<char> st;
        putting_vowels_into_stack(s, st);

        string newS="";

        for (int i=0; i<s.length(); i++)
        {
            // pushing vowel (in reversed order)
            if (isVowel(s[i]))
            {
                newS.push_back(st.top());
                st.pop();
            }

            // simply pushing consonants
            else
            {
                newS.push_back(s[i]);
            }
        }

        return newS;
    }
};
// time complexity: o(n)
// space complexity: o(n)