#include<iostream>
#include<stack>
using namespace std;
void delete_middle_element_in_a_stack_approach_1_using_another_stack(stack<int> &s, int size)
{
    int count=0;
    stack<int> new_stack;

    // loop till we reach the middle element, pushing all elements before the middle element into another stack
    while (count<size/2)
    {
        int num=s.top();
        s.pop();
        new_stack.push(num);
        count++;
    }

    // popping out the middle element
    s.pop();

    // pushing back all the elements in the new_stack into original stack
    while (!new_stack.empty())
    {
        int new_num=new_stack.top();
        s.push(new_num);
        new_stack.pop();
    }
}
int main()
{
    stack<int> s1;
    stack<int> s2;
    delete_middle_element_in_a_stack_approach_1_using_another_stack(s1, 5);
    delete_middle_element_in_a_stack_approach_1_using_another_stack(s2, 6);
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