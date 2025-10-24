#include<iostream>
#include<string>
#include<unordered_map>
#include<queue>
using namespace std;
string first_non_repeating_character_in_a_stream(string s)
{
    // map to store the count of each character
    unordered_map<char, int> count;

    // queue to find out the first non repeating character
    queue<char> q;

    // string to store ans
    string ans="";

    for (int i=0; i<s.length(); i++)
    {
        // getting character at index
        char ch=s[i];

        // incrementing its count
        count[ch]++;

        // pushing into queue
        q.push(ch);

        while(!q.empty())
        {
            // if count > 1 then its repeating character, then popping out
            if (count[q.front()]>1)
            {
                q.pop();
            }

            // else if count == 1, then storing ans 
            else
            {
                ans.push_back(q.front());
                break;
            }
        }

        // if q gets emptied, then there is no non repeating character
        if (q.empty())
        {
            ans.push_back('#');
        }
    }

    return ans;
}
int main()
{
    string str;
    cout<<"Enter string: "<<endl;
    cin>>str;

    string answer=first_non_repeating_character_in_a_stream(str);
    cout<<answer<<endl;
}
// time complexity: o(n)
// space complexity: o(n)