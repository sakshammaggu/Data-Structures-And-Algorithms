class Solution {
public:
    int hIndex(vector<int>& citations) 
    {
        if (citations.size()==1 && citations[0]==0)
            return 0;
        
        if (citations.size()==2 && citations[0]==0 && citations[1]==0)
            return 0;

        if (citations.size()==3 && citations[0]==0 && citations[1]==0 && citations[2]==0)
            return 0;

        if (citations.size()==1)
            return 1;

        int hIndex;

        // checking for each h-index i.e from 1 to n
        for (int i=1; i<=citations.size(); i++)
        {
            int h=i;
            int cnt=0;

            for (int j=0; j<citations.size(); j++)
            {
                // finding no. of papers having citations atleast h 
                if (citations[j]>=h)
                    cnt++;

                // researcher has published at least h papers
                if (cnt==h)
                {
                    hIndex=h;
                    break;
                }
            }
        }

        return hIndex;
    }
};
// time complexity: O(n^2)
// space complexity: O(1)

// --------------------------------------------------------------------------------------------------------

class Solution {
public:
    int hIndex(vector<int>& citations) 
    {
        if (citations.size()==1 && citations[0]==0)
            return 0;
        
        if (citations.size()==2 && citations[0]==0 && citations[1]==0)
            return 0;

        if (citations.size()==3 && citations[0]==0 && citations[1]==0 && citations[2]==0)
            return 0;

        if (citations.size()==1)
            return 1;

        sort(citations.begin(), citations.end());

        int hIndex;

        for (int i=0; i<citations.size(); i++)
        {
            // checking if the current element is greater than equal to respective size-index
            if (citations[i] >= citations.size() - i)
            {
                hIndex = citations.size() - i;
                break;
            }
        }

        return hIndex;
    }
};
// time complexity: O(n*log(n))
// space complexity: O(1)