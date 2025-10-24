class Solution {
public:
    string defangIPaddr(string address) 
    {
        string new_address="";  // variable to store new ip address

        stack<char> s;  // declaring stack

        // loop from right to left in string
        for (int i=address.length()-1; i>=0; i--)
        {
            // if the char is '.' then pushing line by line "[.]" in piece wise
            if (address[i]=='.')
            {
                s.push(']');
                s.push('.');
                s.push('[');
            }

            // else simply pushing the char coming in the string
            else
            {
                s.push(address[i]);
            }

            address.pop_back(); // popping out of string
        }   

        // loop till stack gets emptied
        while (!s.empty())
        {
            new_address+=s.top();   // updating new_address
            s.pop();
        }

        return new_address;
    }
};
// time complexity: o(n)
// space complexity: o(n)


class Solution {
public:
    string defangIPaddr(string address) 
    {
        string new_address="";  // variable to store new ip address

        // loop from left to right in string
        for (int i=0; i<address.length(); i++)
        {
            // if the char is '.' then pushing line by line "[.]" in piece wise
            if (address[i]=='.')
            {
                new_address.push_back('[');
                new_address.push_back('.');
                new_address.push_back(']');
            }

            // else simply pushing the char coming in the string
            else
            {
                new_address.push_back(address[i]);
            }
        }   

        return new_address;
    }
};
// time complexity: o(n)
// space complexity: o(1)