class Solution {
private:
    struct Compare {
        bool operator()(const pair<char, int>& a, const pair<char, int>& b) {
            return a.second < b.second; // Compare based on frequency
        }
    };

    void mapFrequency(string &s, unordered_map<char, int> &frequency) 
    {
        for (char ch : s) {
            frequency[ch]++;
        }
    }

public:
    string frequencySort(string s) 
    {
        // finding frequency of each char
        unordered_map<char, int> frequency;
        mapFrequency(s, frequency);

        // pushing elements of map into maxHeap according to descending order of frequency
        priority_queue<pair<char, int>, vector<pair<char, int>>, Compare> maxHeap;
        for (const auto& pair : frequency) 
        {
            maxHeap.push(pair);
        }

        string ans = "";

        // till maxHeap gets empties
        while (!maxHeap.empty()) 
        {
            // getting top element
            pair<char, int> top = maxHeap.top();
            maxHeap.pop();

            char ch = top.first;
            int freq = top.second;

            ans.append(freq, ch);   // appending char till freq times
        }

        return ans;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)