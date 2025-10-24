class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) 
    {
        // Check if hand size is divisible by groupSize
        if (hand.size() % groupSize != 0)
            return false;

        // Map to count occurrences of each card
        map<int, int> countMap;
        for (int card : hand)
            countMap[card]++;
        
        // Attempt to form groups
        while (!countMap.empty()) 
        {
            // Get the smallest card in the map
            int start = countMap.begin()->first;
            for (int i = 0; i < groupSize; i++) 
            {
                // If the current card needed isn't present, return false
                if (countMap[start + i] == 0)
                    return false;
                
                // Decrease the count of the card, and remove it from the map if count becomes 0
                if (--countMap[start + i]==0)
                    countMap.erase(start + i);
            }
        }
        
        return true;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)