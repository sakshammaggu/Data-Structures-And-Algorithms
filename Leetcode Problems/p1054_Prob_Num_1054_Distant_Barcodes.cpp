class compare {
public:
    bool operator()(const pair<int, int> &p1, const pair<int, int> &p2)
    {
        return p1.second < p2.second; // Changed to sort in ascending order of frequencies
    }
};

class Solution {
public:
    vector<int> rearrangeBarcodes(vector<int>& barcodes) 
    {
        vector<int> ans;

        priority_queue<pair<int, int>, vector<pair<int, int>>, compare> pq;

        map<int, int> freq;
        for (int i = 0; i < barcodes.size(); i++)
            freq[barcodes[i]]++;

        for (auto i : freq)
            pq.push({i.first, i.second});

        pair<int, int> prev = {-1, -1}; // Previous barcode and its frequency
        while (!pq.empty())
        {
            pair<int, int> p1 = pq.top();
            pq.pop();

            ans.push_back(p1.first);

            if (prev.second > 0) // If there was a previous barcode, push it back into the priority queue
                pq.push(prev);

            p1.second--; // Decrease the frequency of the current barcode
            prev = p1;   // Update the previous barcode to the current one
        }

        return ans;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(n)