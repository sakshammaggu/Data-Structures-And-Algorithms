class Solution {
private:
    struct compare
    {
        bool operator()(const pair<string, int> &p1, const pair<string, int> &p2)
        {
            // If frequencies are the same
            if (p1.second == p2.second) 
            {   
                return p1.first > p2.first; // Sort lexicographically in descending order
            }

            return (p1.second<p2.second);
        }
    };

    void createMap(vector<string>& words, map<string, int> &m)
    {
        for (int i=0; i<words.size(); i++)
        {
            m[words[i]]++;
        }
    }

    void insertToMaxheap(map<string, int> &m, priority_queue<pair<string, int>, vector<pair<string, int>>, compare> &maxHeap)
    {
        for (const auto &i:m)
        {
            maxHeap.push({i.first, i.second});
        }
    }
public:
    vector<string> topKFrequent(vector<string>& words, int k) 
    {
        vector<string> ans;

        // calculcating freq of each words
        map<string, int> m;
        createMap(words, m);

        // pushing all elements into maxHeap
        priority_queue<pair<string, int>, vector<pair<string, int>>, compare> maxHeap;
        insertToMaxheap(m, maxHeap);

        // finding out top k frequent strings
        for (int i=k; i>=1; i--)
        {
            pair<string, int> top=maxHeap.top();
            maxHeap.pop();

            string s=top.first;
            int freq=top.second;

            ans.push_back(s);
        }

        return ans;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)