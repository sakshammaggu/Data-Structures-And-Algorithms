class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        unordered_map<char, int> orderIndex;
        for (int i=0; i<order.size(); i++) {
            orderIndex[order[i]] = i;
        }

        for (int i=0; i<words.size()-1; i++) {
            string word1 = words[i];
            string word2 = words[i+1];

            int len1 = word1.length();
            int len2 = word2.length();

            bool isValid = false;

            for (int j=0; j<min(len1, len2); j++) {
                if (orderIndex[word1[j]] < orderIndex[word2[j]]) {
                    isValid = true;
                    break;
                } else if (orderIndex[word1[j]] > orderIndex[word2[j]]) {
                    return false;
                }
            } 

            if (!isValid && len1>len2) 
                return false;
        }

        return true;
    }
};

// time complexity: O(n*k)