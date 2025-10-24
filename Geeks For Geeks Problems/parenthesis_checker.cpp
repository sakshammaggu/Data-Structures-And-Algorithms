class Solution
{
    public:
    //Function to check if brackets are balanced or not.
    bool ispar(string x)
    {
        if ((x.length()==0)||(x.length()==1))
        {
            return false;
        }
        
        stack<char> s;
        
        for (int i=0; i<x.length(); i++)
        {
            char ch=x[i];
            
            if ((ch=='{')||(ch=='(')||(ch=='['))
            {
                s.push(ch);
            }
            
            else
            {
                if (!s.empty())
                {
                    char top=s.top();
                    if (((top=='{')&&(ch=='}')) || ((top=='(')&&(ch==')')) ||((top=='[')&&(ch==']')))
                    {
                        s.pop();
                    }
                    
                    else
                    {
                        return false;
                    }
                }   
                else
                {
                    return false;
                }
                
            }
        }
        
        if (s.empty())
        {
            return true;
        }
        
        else
        {
            return false;
        }
    }

};
// time complexity: o(n)
// space complexity: o(n)