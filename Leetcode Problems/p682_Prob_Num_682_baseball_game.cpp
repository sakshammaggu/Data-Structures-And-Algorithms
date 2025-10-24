class Solution {
public:
    int calPoints(vector<string>& operations) 
    {
        // declaring stack
        stack<int> s;

        // loop till the size of vector
        for (int i=0; i<operations.size(); i++)
        {
            // if character is D then pushing number which is double of previous number
            if ((operations[i]=="D")&&(!s.empty()))
            {
                s.push(s.top()*2);
            }

            // if character is C then popping out the top number
            else if ((operations[i]=="C")&&(!s.empty()))
            {
                s.pop();
            }

            // if character is + then pushing number which is addition of two previous numbers
            else if ((operations[i]=="+")&&(!s.empty()))
            {
                stack<int> s1;

                s1.push(s.top());
                s.pop();
                s1.push(s.top());
                s.pop();

                int num=0;
                
                while (!s1.empty())
                {
                    num+=s1.top();
                    s.push(s1.top());
                    s1.pop();
                }

                s.push(num);
            }

            // else it is an integer and simply pushing 
            else
            {
                int val=stoi(operations[i]);
                s.push(val);
            }
        }

        int ans=0;
        while (!s.empty())
        {
            ans+=s.top();
            s.pop();
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)