class MyStack {
// declaring two queues
private:
    queue<int> q1;
    queue<int> q2;
public:
    MyStack() 
    {
        
    }
    
    // function for push in stack
    void push(int x) 
    {
        q1.push(x);
    }
    
    // function for pop in stack
    int pop() 
    {
        // if q1 empty i.e no element has been pushed initially the returning -1
        if (q1.empty())
        {
            return -1;
        }

        // pushing all elements of queue q1 into queue q2 till q1 size == 1
        while (q1.size()!=1)
        {
            q2.push(q1.front());
            q1.pop();
        }

        // storing front element as the popped element
        int ans=q1.front();
        q1.pop();

        // pushing all elements of queue q2 into queue q1 one by one
        while (!q2.empty())
        {
            q1.push(q2.front());
            q2.pop();
        }

        return ans;
    }
    
    // function for returning top element of stack
    int top() 
    {
        // if q1 empty i.e no element has been pushed initially the returning -1
        if (q1.empty())
        {
            return -1;
        }

        // pushing all elements of queue q1 into queue q2 till q1 size == 1
        while (q1.size()!=1)
        {
            q2.push(q1.front());
            q1.pop();
        }

        // storing front element as the top element
        int top=q1.front();

        // pushing all elements of queue q2 into queue q1 one by one
        while (!q2.empty())
        {
            q1.push(q2.front());
            q2.pop();
        }

        // pushing first front element in the queue q1 itself
        q1.push(q1.front());
        q1.pop();

        return top;
    }
    
    bool empty() 
    {
        if (q1.empty())
        {
            return true;
        }
        return false;
    }
};
// time complexity: o(n)
// space complexity: o(n)