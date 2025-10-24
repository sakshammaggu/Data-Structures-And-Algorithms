#include<iostream>
#include<stack>
using namespace std;
void delete_middle_element(stack<int> stack, int count, int size)
{
    // base case 
    if (count==size/2)
    {
        // popping out when we reach the middle element
        stack.pop();
        return;
    }

    // taking top in another variable 
    int num=stack.top();
    stack.pop();

    // recursive call
    delete_middle_element(stack, count+1, size);

    // pushing back that num (top) into the stack while returning
    stack.push(num);
}
void delete_middle_element_in_a_stack_approach_2_using_recursion(stack<int> &stack, int n)
{
    int count=0;
    delete_middle_element(stack, count, n);
}
int main()
{
    stack<int> s1;
    stack<int> s2;
    delete_middle_element_in_a_stack_approach_2_using_recursion(s1, 5);
    delete_middle_element_in_a_stack_approach_2_using_recursion(s2, 6);
    while (!s1.empty()) 
    {
        int value1=s1.top();
        s1.pop();
        cout<<value1<<" ";
    }
    while (!s2.empty()) 
    {
        int value2=s2.top();
        s2.pop();
        cout<<value2<<" ";
    }
}