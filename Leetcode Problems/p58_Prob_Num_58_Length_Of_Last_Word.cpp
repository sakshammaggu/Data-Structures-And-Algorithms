//Length Of Last Word Problem
#include<iostream>
#include<string>
using namespace std;
class Solution {
public:
    int lengthOfLastWord(string s) {
        int count=0;
        for (int i=s.length()-1; i>=0; i--)
        {
            if ((isspace(s[i]))&&(count>0))
            {
                break;
            }
            else
            {
                if ((isspace(s[i]))&&(count==0))
                {
                    continue;
                }
                else
                {
                    count++;
                }
            }
        }
        return count;
    }
};