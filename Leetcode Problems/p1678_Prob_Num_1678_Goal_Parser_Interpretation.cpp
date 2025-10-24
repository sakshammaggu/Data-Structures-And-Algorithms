class Solution {
public:
    string interpret(string command) 
    {
        string updated_command="";  // variable to store new command

        stack<char> s;  // declaring stack

        // loop from right to left in string 
        int i=command.length()-1;
        while (i>=0)
        {
            // if we get '()' 
            if ((command[i]==')')&&(command[i-1]=='('))
            {
                s.push('o');    // pushing 'o'
                i-=2;           // decrementing i by 2 i.e skipping (, )
            }

            // if we get '(al)' 
            else if ((command[i]==')')&&(command[i-1]!='('))
            {
                s.push('l');    // pushing 'l'
                s.push('a');    // pushing 'a'
                i-=4;           // decrementing i by 4 i.e skipping (, a, l, )
            }
            else
            {
                s.push(command[i]);
                i--;
            }
        }

        // loop till stack gets emptied
        while(!s.empty())
        {
            updated_command+=s.top();   // updating new_address
            s.pop();
        }

        return updated_command;
    }
};
// time complexity: o(n)
// space complexity: o(n)