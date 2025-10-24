#include<iostream>
#include<stack>
using namespace std;
string reversing_a_string_using_stack(string str)
{
    // declaring char stack
    stack<char> s;

    // declaring ans to return string 
    string ans;

    // pushing every element of string into stack
    for (int i=0; i<str.length(); i++)
    {
        char ch=str[i];
        s.push(ch);
    }

    // popping out all elements of stack and pushing back in ans till the stack gets emptied
    while (!s.empty())
    {
        char c=s.top();
        ans.push_back(c);
        s.pop();
    }

    // returning ans
    return ans;
}
int main()
{
    string str;
    cout<<"Enter string:"<<endl;
    cin>>str;
    string reversed_string=reversing_a_string_using_stack(str);
    cout<<"Reversed String: "<<reversed_string<<endl;
}