class SeatManager {
    // logic is that minHeap will consist of only those elements whose seats are unreserved
public:
    priority_queue<int, vector<int>, greater<int>> minHeap; // minHeap
    int lastEle;

    SeatManager(int n) 
    {
        // pushing from 1->n in minHeap
        for (int i=1; i<=n; i++)
        {
            minHeap.push(i);
        }
    }
    
    int reserve() 
    {
        // if empty
        if (minHeap.empty())
            return lastEle;

        int ans=minHeap.top();
        lastEle=ans;
        minHeap.pop();
        return ans;
    }
    
    void unreserve(int seatNumber) 
    {
        minHeap.push(seatNumber);
    }
};

/**
 * Your SeatManager object will be instantiated and called as such:
 * SeatManager* obj = new SeatManager(n);
 * int param_1 = obj->reserve();
 * obj->unreserve(seatNumber);
 */

// time complexity: O(n*log(n))
// space complexity: O(n)