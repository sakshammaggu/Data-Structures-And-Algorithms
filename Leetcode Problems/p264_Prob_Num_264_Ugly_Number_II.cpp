class Solution {
public:
    int nthUglyNumber(int n) 
    {
        vector<int> primes={2, 3, 5};

        priority_queue<long long, vector<long long>, greater<long>> pq;
        unordered_map<long, bool> visited;

        pq.push(1);
        visited[1]=true;

        long long ans=1;

        for (int i=0; i<n; i++) {
            long long top=pq.top();
            pq.pop();

            ans=top;

            for (int prime:primes) {
                long long curr=top*prime;
                if (!visited[curr]) {
                    pq.push(curr);
                    visited[curr]=true;
                }
            }
        }

        return (int)ans;
    }
};