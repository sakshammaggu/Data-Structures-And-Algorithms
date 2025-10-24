class Solution
{
    private:
    void solve(queue<int> &q)
    {
        // base case
        if (q.empty())
        {
            return;
        }
    
        int num=q.front();
        q.pop();
    
        // recursive call
        solve(q);
    
        q.push(num);
    }
    public:
    queue<int> rev(queue<int> q)
    {
        // calling function
        solve(q);

        // returning queue
        return q;
    }
};
// time complexity: o(n)
// space complexity: o(1)