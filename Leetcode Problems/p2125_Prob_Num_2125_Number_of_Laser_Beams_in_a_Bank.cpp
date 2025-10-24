class Solution {
public:
    int numberOfBeams(vector<string>& bank) 
    {
        vector<int> v;  // vector to store the no. of devices in ith row (not 0)

        for (int i=0; i<bank.size(); i++)
        {
            int cnt1=0;

            string s=bank[i];

            for (int j=0; j<s.length(); j++)
            {
                // counting no. of devices in ith row
                if (s[j]=='1')
                    cnt1++;
            }

            if (cnt1!=0)
                v.push_back(cnt1);
        }

        // if there is not any device or all devices are in same row
        if (v.empty() || v.size()==1)
            return 0;

        int ans=0;
        for (int i=0; i<v.size()-1; i++)
        {
            int t=v[i]*v[i+1];  // no. of beams between two rows is the product of no. of devices
            ans+=t;
        }

        return ans;
    }
};
// time complexity: O(m*n)
// space complexity: O(m)