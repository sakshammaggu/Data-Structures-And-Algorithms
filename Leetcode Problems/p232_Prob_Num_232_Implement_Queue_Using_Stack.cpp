class MyQueue {
private:
    stack<int> s1;
    stack<int> s2;
public:
    MyQueue() 
    {
        
    }
    
    // function for enqueue in queue
    void push(int x) 
    {
        s1.push(x);
    }
    
    // function for dequeue in queue
    int pop() 
    {
        // if s1 empty i.e no element has been pushed initially the returning -1
        if (s1.empty())
        {
            return -1;
        }

        // pushing all elements of stack s1 into stack s2 one by one
        while (!s1.empty())
        {
            s2.push(s1.top());
            s1.pop();
        }

        // storing top element as the popped element
        int ans=s2.top();
        s2.pop();

        // pushing all elements of stack s2 into stack s1 one by one
        while (!s2.empty())
        {
            s1.push(s2.top());
            s2.pop();
        }

        // returning popped element
        return ans;
    }
    
    // function for returning front element of queue
    int peek() 
    {
        // if s1 empty i.e no element has been pushed initially the returning -1
        if (s1.empty())
        {
            return -1;
        }

        // pushing all elements of stack s1 into stack s2 one by one
        while (!s1.empty())
        {
            s2.push(s1.top());
            s1.pop();
        }

        // storing top element as the front element
        int top=s2.top();

        // pushing all elements of stack s2 into stack s1 one by one
        while (!s2.empty())
        {
            s1.push(s2.top());
            s2.pop();
        }

        // returning front element
        return top;
    }
    
    bool empty() 
    {
        if (s1.empty())
        {
            return true;
        }
        return false;
    }
};
// time complexity: o(n)
// space complexity: o(n)