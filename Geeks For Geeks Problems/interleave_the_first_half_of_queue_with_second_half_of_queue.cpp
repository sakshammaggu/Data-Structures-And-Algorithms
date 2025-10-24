class Solution{
public:
    vector<int> rearrangeQueue(queue<int> &q)
    {
        // declaring stack s to store first half elements of queue
        stack<int> s;
    
        // half size of queue
        int halfSize=q.size()/2;
    
        // pushing first half of elements of queue into stack
        for (int i=0; i<halfSize; i++)
        {
            s.push(q.front());
            q.pop();
        }
    
        // declaring another stack 
        stack<int> new_stack;
    
        // loop to reverse the elements of stack using another stack
        while (!s.empty())
        {
            new_stack.push(s.top());
            s.pop();
        }
    
        // logic to interleave
        while (!new_stack.empty())
        {
            q.push(new_stack.top());    // pushing element of stack top into queue
            new_stack.pop();            // popping out from stack
    
            q.push(q.front());          // pushing the front element of queue into queue itself
            q.pop();                    // popping out from queue
        }
    
        // pushing into vector
        vector<int> v;
        while (!q.empty())
        {
            v.push_back(q.front());
            q.pop();
        }
        
        // returning vector
        return v;
    }
};
// time complexity: o(n)
// space complexity: o(n)