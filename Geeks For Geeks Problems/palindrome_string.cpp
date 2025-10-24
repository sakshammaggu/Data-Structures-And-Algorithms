class Solution{
public:	
	
	
	int isPalindrome(string S)
	{
	    // ans string
	    string ans="";
	    
	    // loop from last index to 0th index of string and pushing it into ans
	    for (int i=S.length()-1; i>=0; i--)
	    {
	        ans.push_back(S[i]);
	    }
	    
	    if (S==ans)
	    {
	        return 1;
	    }
	    
	    return 0;
	}

};
// time complexity: o(n)
// space complexity: o(1)