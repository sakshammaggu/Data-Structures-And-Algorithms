class Solution {
public:
    string getHint(string secret, string guess) 
    {
        int totalBulls=0;
        int totalCows=0;

        unordered_map<int, bool> bullsVisited;  // map that will mark indices of bulls visited

        string newSecret, newGuess; // making newSecret and newGuess strings which doesn't contains the digits of bulls

        for (int i=0; i<secret.length(); i++)
        {
            // finding no.of bulls and marking their indices as visited
            if (secret[i]==guess[i])
            {
                totalBulls++;
                bullsVisited[i]=true;
            }
            
            // making new strings
            else
            {
                newSecret+=secret[i];
                newGuess+=guess[i];
            }
        }

        unordered_map<int, int> newSecretFreq; // map that will stores the freq of each char in newSecret
        unordered_map<int, int> newGuessFreq;    // map that will stores the freq of each char in newGuess

        for(int i=0; i<newSecret.length(); i++)
        {
            newSecretFreq[newSecret[i]]++;
            newGuessFreq[newGuess[i]]++;
        }

        // arranging non bulls in guess
        for (auto x:newGuessFreq)
        {
            // if that no. found in newSecret which is to be arranged
            if (newSecretFreq.find(x.first)!=newSecretFreq.end())
            {
                if (x.second>newSecretFreq[x.first])
                    totalCows+=newSecretFreq[x.first];
                else
                    totalCows+=x.second;
            }
        }

        string ans;
        ans+=to_string(totalBulls);
        ans+="A";
        ans+=to_string(totalCows);
        ans+="B";

        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(n)