#include<iostream>
#include<stack>
using namespace std;
bool valid_parentheses(string expression)
{
    // initializing character stack
    stack<char> s;

    // making for loop till the length of string
    for (int i=0; i<expression.length(); i++)
    {
        char ch=expression[i];

        // pushing only if the ch is equal to (, [, or {
        if ((ch=='(')||(ch=='[')||(ch=='{'))
        {
            s.push(ch);
        }

        // if the ch is equal to ), ], or } then we matchcase the top character in stack and the ch itself
        else
        {
            // if stack is not empty then only we matchcase the top character in stack and the ch itself
            if (!s.empty())
            {
                char top=s.top();

                // if match found then we pop
                if (((ch==')')&&(top=='('))||((ch==']')&&(top=='['))||((ch=='}')&&(top=='{')))
                {
                    s.pop();
                }

                // if match not found then it is false
                else
                {
                    return false;
                }
            }

            // if stack is empty then it is invalid i.e false
            else
            {
                return false;
            }
        }
    }

    // if at end stack is empty then experession is valid
    if (s.empty())
    {
        return true;
    }

    // if at end stack is not empty then experession is not valid
    else
    {
        return false;
    }
}
int main()
{
    string exp;
    cout<<"Enter expression:"<<endl;
    cin>>exp;
    if (valid_parentheses(exp))
    {
        cout<<"It is valid"<<endl;
    }
    else
    {
        cout<<"It is not valid"<<endl;
    }
}