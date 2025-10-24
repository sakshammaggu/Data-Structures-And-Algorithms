class Solution {
private:
    int solve(int idx1, int idx2, int idx, string &boxes) {
        int ans=0;
        for (int i=idx1; i<=idx2; i++) {
            if (boxes[i]=='1') {
                ans+=abs(i-idx);
            }
        }
        return ans;
    } 
public:
    vector<int> minOperations(string boxes) {
        int n=boxes.length();
        vector<int> ans;

        for (int i=0; i<n; i++) {
            int cnt=0, left=0, right=0;
            if (i==0) {
                right=solve(1, n, i, boxes);
            } else if (i==n) {
                left=solve(0, n-1, i, boxes);
            } else {
                left=solve(0, i-1, i, boxes);
                right=solve(i+1, n, i, boxes);
            }
            cnt+=right+left;
            ans.push_back(cnt);
        }

        return ans;
    }
};

// time complexity: O(n^2)
// space complexity: O(n)->for returning ans => O(1)


class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n=boxes.length();
        
        vector<int> left(n, 0);
        vector<int> right(n, 0);
        vector<int> ans(n, 0);

        int count=(boxes.at(0) == '1' ? 1 : 0);
        for (int i=1; i<n; i++) {
            left[i]=left[i-1]+count;
            count+=(boxes.at(i) == '1' ? 1 : 0);
        }

        count=(boxes.at(n-1) == '1' ? 1 : 0);

        for (int i=n-2; i>=0; i--) {
            right[i]=right[i+1]+count;
            count+=(boxes.at(i) == '1' ? 1 : 0);
        }

        for (int i=0; i<n; i++) {
            ans[i]=left[i]+right[i];
        }

        return ans;
    }
};

// time complexity: O(n)
// space complexity: O(n)