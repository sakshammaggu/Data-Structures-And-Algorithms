class MinStack {
private:
    stack<int> s;
    int min;
public:
    MinStack() 
    {
        min = INT_MAX;
    }
    
    void push(int val) 
    {
        if (val <= min) 
        {
            s.push(min); // Store the previous minimum
            min = val; // Update the minimum
        }
        s.push(val);
    }
    
    void pop() 
    {
        if (s.empty()) 
        {
            return; // Stack is already empty
        }
        
        int topVal = s.top();
        s.pop();
        
        if (topVal == min) 
        {
            // If the popped value is the current minimum,
            // restore the previous minimum from the stack
            min = s.top();
            s.pop();
        }
    }
    
    int top() 
    {
        return s.top();
    }
    
    int getMin() 
    {
        return min;
    }
};