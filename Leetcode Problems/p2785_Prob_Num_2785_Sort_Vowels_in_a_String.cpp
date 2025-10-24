class Solution {
private:
    bool isVowel(char ch)
    {
        if ((ch=='A' || ch=='a') || (ch=='E' || ch=='e') || (ch=='I' || ch=='i') || (ch=='O' || ch=='o') || (ch=='U' || ch=='u'))
        {
            return true;
        }

        return false;
    }
public:
    string sortVowels(string s) 
    {
        vector<char> vowels;    // vector which will contain only vowels

        vector<char> newStringVector(s.length());   // vector which will contain the new string

        // firstly pushing all the consonants in place where they were in the original string
        for (int i=0; i<s.length(); i++)
        {
            if (!isVowel(s[i]))
            {
                newStringVector[i]=s[i];
            }
            else
            {
                newStringVector[i]='0';
            }
        }

        // pushing vowels into vowel vector
        for (int i=0; i<s.length(); i++)
        {
            if (isVowel(s[i]))
            {
                vowels.push_back(s[i]);
            }
        }
    
        sort(vowels.begin(), vowels.end()); // sorting vowel vector

        // pushing vowels in the order into q
        queue<char> q;
        for (int i = 0; i < vowels.size(); i++)
        {
            q.push(vowels[i]);
        }

        // placing the vowels at the right place into the new string vector
        for (int i=0; i<newStringVector.size(); i++)
        {
            if (newStringVector[i]=='0')
            {
                newStringVector[i]=q.front();
                q.pop();
            }
        }

        // making new string from the vector
        string newString="";
        for (int i=0; i<newStringVector.size(); i++)
        {
            newString+=newStringVector[i];
        }

        return newString;
    }
};
// time complexity: o(n log(n))
// space complexity: o(n)