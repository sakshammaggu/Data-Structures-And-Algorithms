#include<iostream>
#include<stack>
using namespace std;
bool reduntant_brackets(string &s)
{
    stack<char> stack;
    for (int i=0; i<s.length(); i++)
    {
        char ch=s[i];
        if ((ch=='(')||(ch=='+')||(ch=='-')||(ch=='/')||(ch=='*'))
        {
            stack.push(ch);
        }
        else
        {
            if (ch==')')
            {
                bool isReduntant=true;
                while (stack.top()!='(')
                {
                    char c=stack.top();
                    if ((c=='+')||(c=='-')||(c=='/')||(c=='*'))
                    {
                        isReduntant=false;
                    }
                    stack.pop();
                }
                if (isReduntant==true)
                {
                    return true;
                }
                stack.pop();
            }
        }
    }
    return false;
}
int main()
{
    string s;
    cout<<"Enter string:"<<endl;
    cin>>s;
    if (reduntant_brackets(s))
    {
        cout<<"True"<<endl;
    }
    else
    {
        cout<<"False"<<endl;
    }
}
// time complexity: o(n)
// space complexity: o(n)