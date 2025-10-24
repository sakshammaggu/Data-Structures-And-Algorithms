#include<iostream>
#include<stack>
using namespace std;
int minimum_cost_to_make_string_valid(string &s)
{
    // odd condition
    if (s.length()%2!=0)
    {
        return -1;
    }

    // declaring a char stack
    stack<char> stack;

    // loop till length of string
    for (int i=0; i<s.length(); i++)
    {
        char ch=s[i];

        // pushing in stack if it's an opening bracket
        if (ch=='{')
        {
            stack.push(ch);
        }

        // this condition is for when we get a closing bracket
        else
        {
            // removing valid pair of parentheses
            if ((!stack.empty())&&(stack.top()=='{'))
            {
                stack.pop();
            }

            // else pushing it into invalid 
            else
            {
                stack.push(ch);
            }
        }
    }

    // declaring a (no. of opening brackets) and b (no. of closing brackets)
    int a=0, b=0;

    // counting a and b till stack gets emptied
    while (!stack.empty())
    {
        if (stack.top()=='{')
        {
            a++;
        }
        else
        {
            b++;
        }
        stack.pop();
    }

    // formula
    int ans=(((a+1)/2)+((b+1)/2));

    return ans;
}
int main()
{
    string s;
    cout<<"Enter string:"<<endl;
    cin>>s;
    int ans=minimum_cost_to_make_string_valid(s);
    cout<<ans<<endl;
}
// time complexity: o(n)
// space complexity: o(n)