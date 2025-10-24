class Queue {
    stack<int> input, output;
public:

    // function for enqueue in queue
    void enqueue(int x) 
    {
        input.push(x);
    }

    // function for dequeue in queue
    int dequeue() 
    {
        // if s1 empty i.e no element has been pushed initially the returning -1
        if (input.empty())
        {
            return -1;
        }

        // pushing all elements of stack s1 into stack s2 one by one
        while (!input.empty())
        {
            output.push(input.top());
            input.pop();
        }

        // storing top element as the popped element
        int ans=output.top();
        output.pop();

        // pushing all elements of stack s2 into stack s1 one by one
        while (!output.empty())
        {
            input.push(output.top());
            output.pop();
        }

        // returning popped element
        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)