void MyStack :: push(int x)
{
    // stack full
    if (top==1000)
    {
        return;
    }
    
    top++;
    arr[top]=x;
}

//Function to remove an item from top of the stack.
int MyStack :: pop()
{
    // stack empty
    if (top==-1)
    {
        return -1;
    }
    
    int ans=arr[top];
    arr[top]=-1;
    top--;
    
    return ans;
}
// time complexity: o(1)
// space complexity: o(1)