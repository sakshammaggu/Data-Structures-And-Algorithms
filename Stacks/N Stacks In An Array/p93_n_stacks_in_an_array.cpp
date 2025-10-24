#include<iostream>
using namespace std;
class Nstack
{
    private:

    int *arr;   // declaring array [] in which n stacks has to be implemented
    int *top;   // declaring top [] which will consists of the index of the top element in a stack
    int *next;  // declaring next [] which will either point to free space or points to the next element

    int n;  // no. of stacks to be implemented in a single array
    int s;  // size of array in which stacks has to be implemented;
    int freepspot;  // declaring freespot;

    public:
    // constructor
    Nstack(int N, int S)
    {
        int n=N;    // initialising n as N (number of stacks)
        int s=S;    // initialising s as S (size of array)

        arr=new int[s];     // initialising single arr []
        top=new int[n];     // initialising top []
        next=new int[s];    // initialising next []

        // initialising all elements of top [] as -1
        for (int i=0; i<n; i++)
        {
            top[i]=-1;
        }

        // initialising all elements of next []
        for (int i=0; i<s; i++)
        {
            next[i]=i+1;
        }
        next[s-1]=-1;

        // initialising freespot
        freepspot=0;
    }
    void push(int x, int m)
    {
        // checking overflow condition if there
        if (freepspot==-1)
        {
            return;
        }

        // five conditions needed must be sequencially 
        int index=freepspot;    // declaring index
        freepspot=next[index];  // updating freespot
        arr[index]=x;           // pushing x at index into arr []
        next[index]=top[m-1];   // updating next []
        top[m-1]=index;         // updating top []
    }
    int pop(int m)
    {
        // checking underflow condition if there
        if (top[m-1]==-1)
        {
            return -1;
        }

        // reversing all the four condtions which is stated in push function
        int index=top[m-1];
        top[m-1]=next[index];
        next[index]=freepspot;
        freepspot=index;

        // returning popped element
        return arr[index];
    }
};
int main()
{
    Nstack stack1(3, 6);

    stack1.push(10, 1);
    stack1.push(20, 1);
    stack1.push(30, 2);
    stack1.pop(1);
    stack1.pop(2);
}